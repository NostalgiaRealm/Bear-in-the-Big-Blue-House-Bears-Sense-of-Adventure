; The NSIS bootstrap is 32-bit even when the game is 64-bit. Read the
; PROCESSENTRY32W names, then query matching images with limited rights.
; Wine's PowerShell stub returns success for every query, including "exit 1".
; Check the destination executable directly, including on uninstall. A
; portable copy in another folder must not block setup or be terminated.
!macro customCheckAppRunning
  Push $0
  Push $1
  Push $2
  Push $3
  Push $4
  Push $5
  Push $6
  Push $7
  Push $8
  GetFullPathName $8 "$INSTDIR\${APP_EXECUTABLE_FILENAME}"

  bear_check:
    IfFileExists "$8" 0 bear_done
    System::Call 'kernel32::CreateToolhelp32Snapshot(i 2, i 0) p.r0'
    IntCmp $0 -1 bear_unknown
    System::Alloc 556
    Pop $1
    StrCmp $1 0 bear_close_error
    System::Call '*$1(i 556)'
    System::Call 'kernel32::Process32FirstW(p r0, p r1) i.r2'
    StrCmp $2 0 bear_free_error
  bear_scan:
    System::Call '*$1(i, i, i.r3, i, i, i, i, i, i, &w260.r4)'
    StrCmp $4 "${APP_EXECUTABLE_FILENAME}" 0 bear_next
    System::Call 'kernel32::OpenProcess(i 0x1000, i 0, i r3) p.r5'
    StrCmp $5 0 bear_next
    System::Call 'kernel32::QueryFullProcessImageNameW(p r5, i 0, w .r6, *i ${NSIS_MAX_STRLEN}) i.r7'
    System::Call 'kernel32::CloseHandle(p r5)'
    StrCmp $7 0 bear_next
    GetFullPathName $6 "$6"
    StrCmp $6 $8 bear_busy
  bear_next:
    System::Call 'kernel32::Process32NextW(p r0, p r1) i.r2'
    StrCmp $2 0 0 bear_scan
    System::Free $1
    System::Call 'kernel32::CloseHandle(p r0)'
    Goto bear_done

  bear_busy:
    System::Free $1
    System::Call 'kernel32::CloseHandle(p r0)'
    MessageBox MB_RETRYCANCEL|MB_ICONEXCLAMATION "Please close ${PRODUCT_NAME} in $INSTDIR, then click Retry." /SD IDCANCEL IDRETRY bear_check
    Goto bear_cancel
  bear_free_error:
    System::Free $1
  bear_close_error:
    System::Call 'kernel32::CloseHandle(p r0)'
  bear_unknown:
    MessageBox MB_RETRYCANCEL|MB_ICONEXCLAMATION "Setup could not read the list of open programs. Click Retry to check again." /SD IDCANCEL IDRETRY bear_check
  bear_cancel:
    SetErrorLevel 1
    Quit
  bear_done:
  ; Some users installed the original 1.0.0 build with Wine's PowerShell
  ; stub disabled. Setup calls that build's uninstaller during an upgrade.
  ; Refresh only that exact file, in the registered game directory, so the
  ; normal uninstall-and-replace step uses the corrected check as well.
  !ifndef BUILD_UNINSTALLER
    System::Call 'kernel32::GetModuleHandleW(w "ntdll.dll") p.r0'
    System::Call 'kernel32::GetProcAddress(p r0, m "wine_get_version") p.r1'
    StrCmp $1 0 bear_restore
    ReadRegStr $0 SHELL_CONTEXT "${INSTALL_REGISTRY_KEY}" "InstallLocation"
    StrCmp $0 "$INSTDIR" 0 bear_restore
    IfFileExists "$INSTDIR\${UNINSTALL_FILENAME}" 0 bear_restore
    ${StdUtils.HashFile} $0 "SHA2-256" "$INSTDIR\${UNINSTALL_FILENAME}"
    StrCmp $0 "d4ec1869326b72c467e54964477168e48d37c7a2222287969ebc8ea6b303ca4a" 0 bear_restore
    DetailPrint "Updating the original 1.0.0 uninstaller for Wine."
    File "/oname=$INSTDIR\${UNINSTALL_FILENAME}" "${UNINSTALLER_OUT_FILE}"
    bear_restore:
    ClearErrors
  !endif
    Pop $8
    Pop $7
    Pop $6
    Pop $5
    Pop $4
    Pop $3
    Pop $2
    Pop $1
    Pop $0
!macroend

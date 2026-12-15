# Test only, substituted for the application main routine in a private PE copy.
# Exercise the retail SFile APIs on the same archives and compare to StormLib.
.intel_syntax noprefix
.code32
.text
.global _start
_start:
  push 0x4000000
  push 0
  call [0x4d55d8]       # GlobalAlloc
  mov edi, eax
  sub esp, 0x200
  mov ebp,esp
  push 0
  push 0
  push 3
  push 0
  push 1
  push 0x80000000
  push offset request
  call [0x4d5590]       # CreateFileA
  mov ebx,eax
  push 0
  push 0
  push 2
  push 0
  push 0
  push 0x40000000
  push offset answer
  call [0x4d5590]
  mov esi,eax
  lea eax,[ebp+4]
  push eax
  push 0
  push 10
  push offset archive
  call 0x48c731         # SFileOpenArchive
  test eax,eax
  jz failure
next:
  push 0
  push ebp
  push 260
  lea eax,[ebp+16]
  push eax
  push ebx
  call [0x4d5578]       # ReadFile
  test eax,eax
  jz failure
  cmp dword ptr [ebp],0
  je done
  lea eax,[ebp+8]
  push eax
  push 0
  lea eax,[ebp+20]
  push eax
  push dword ptr [ebp+4]
  call 0x48cd19         # SFileOpenFileEx
  test eax,eax
  jz failure
  push 0
  push ebp
  push dword ptr [ebp+16]
  push edi
  push dword ptr [ebp+8]
  call 0x48d0eb         # SFileReadFile
  test eax,eax
  jz failure
  mov eax,[ebp]
  cmp eax,[ebp+16]
  jne failure
  push 0
  push ebp
  push eax
  push edi
  push esi
  call [0x4d557c]       # WriteFile
  test eax,eax
  jz failure
  push dword ptr [ebp+8]
  call 0x48b168         # SFileCloseFile
  jmp next
done:
  push dword ptr [ebp+4]
  call 0x48b073         # SFileCloseArchive
  push 0
  call [0x4d55d4]       # ExitProcess
failure:
  push 72
  call [0x4d55d4]
request: .asciz "lookup.dat"
answer: .asciz "answer.dat"
archive: .asciz "volume.sar"

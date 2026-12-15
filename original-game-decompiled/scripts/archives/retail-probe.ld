SECTIONS {
  . = 0x49b5f0;
  .text : { *(.text) }
  /DISCARD/ : { *(*) }
}

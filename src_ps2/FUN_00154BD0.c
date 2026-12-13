// Tenchu Wrath of Heaven PS2 - FUN_00154BD0 size 64
int FUN_00154BD0(){
  // 0x00154bd0: sll $a0, $a0, 4
  // 0x00154bd4: lui $v1, 0x0039
  // 0x00154bd8: addiu $v1, $v1, -3200
  // 0x00154bdc: addu $v1, $v1, $a0
  // 0x00154be0: lq $v1, 0($v1) // PS2 128-bit
  // 0x00154be4: lui $at, 0x0164
  // 0x00154be8: VU/COP2 0x7c23a590
  // 0x00154bec: lui $v1, 0x0039
  // 0x00154bf0: addiu $v1, $v1, -3152
  // 0x00154bf4: addu $v1, $v1, $a0
  // 0x00154bf8: lq $v1, 0($v1) // PS2 128-bit
  // 0x00154bfc: lui $at, 0x0164
  // 0x00154c00: VU/COP2 0x7c23a580
  // 0x00154c04: jr $ra
  // 0x00154c08: nop
  // 0x00154c0c: nop
}

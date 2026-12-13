// Tenchu Wrath of Heaven PS2 - FUN_00260E00 size 64
int FUN_00260E00(){
  // 0x00260e00: addiu $sp, $sp, -16
  // 0x00260e04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00260e08: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00260e0c: unknown op=0x25 raw=0x948800d8
  // 0x00260e10: lw $a0, 52($a0)
  // 0x00260e14: lw $a3, 76($v0)
  // 0x00260e18: jal 0x00260e30
  // 0x00260e1c: nop
  // 0x00260e20: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00260e24: addiu $sp, $sp, 16
  // 0x00260e28: jr $ra
  // 0x00260e2c: nop
  // 0x00260e30: addiu $sp, $sp, -144
  // 0x00260e34: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00260e38: VU/COP2 0x7fb70070
  // 0x00260e3c: VU/COP2 0x7fb60060
}

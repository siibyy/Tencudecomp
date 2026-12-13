// Tenchu Wrath of Heaven PS2 - FUN_0016AA40 size 64
int FUN_0016AA40(){
  // 0x0016aa40: addiu $sp, $sp, -16
  // 0x0016aa44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0016aa48: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x0016aa4c: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x0016aa50: addiu $a1, $v0, 1840
  // 0x0016aa54: jal 0x002d4ee0
  // 0x0016aa58: nop
  // 0x0016aa5c: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0016aa60: addiu $sp, $sp, 16
  // 0x0016aa64: jr $ra
  // 0x0016aa68: nop
  // 0x0016aa6c: nop
  // 0x0016aa70: addiu $sp, $sp, -32
  // 0x0016aa74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0016aa78: VU/COP2 0x7fb00000
  // 0x0016aa7c: daddu $s0, $a0, $zero // 64-bit PS2
}

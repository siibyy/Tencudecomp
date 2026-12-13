// Tenchu Wrath of Heaven PS2 - FUN_0011DC30 size 64
int FUN_0011DC30(){
  // 0x0011dc30: addiu $sp, $sp, -16
  // 0x0011dc34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011dc38: ld $a0, 8($a0) // PS2 64-bit Load Doubleword
  // 0x0011dc3c: jal 0x00127cf0
  // 0x0011dc40: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0011dc44: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0011dc48: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0011dc4c: jr $ra
  // 0x0011dc50: addiu $sp, $sp, 16
  // 0x0011dc54: nop
  // 0x0011dc58: addiu $sp, $sp, -48
  // 0x0011dc5c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0011dc60: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0011dc64: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0011dc68: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0011dc6c: daddu $v0, $a0, $zero // 64-bit PS2
}

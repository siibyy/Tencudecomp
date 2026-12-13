// Tenchu Wrath of Heaven PS2 - FUN_0010E870 size 64
int FUN_0010E870(){
  // 0x0010e870: addiu $sp, $sp, -64
  // 0x0010e874: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010e878: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010e87c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x0010e880: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010e884: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0010e888: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010e88c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0010e890: jal 0x00127cf0
  // 0x0010e894: daddu $a1, $s2, $zero // 64-bit PS2
  // 0x0010e898: bgez $v0, -> 0x0010e8bc
  // 0x0010e89c: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0010e8a0: jal 0x00127760
  // 0x0010e8a4: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x0010e8a8: lui $v1, 0x0038
  // 0x0010e8ac: daddu $s0, $v0, $zero // 64-bit PS2
}

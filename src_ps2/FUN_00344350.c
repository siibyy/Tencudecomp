// Tenchu Wrath of Heaven PS2 - FUN_00344350 size 64
int FUN_00344350(){
  // 0x00344350: addiu $sp, $sp, -32
  // 0x00344354: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00344358: VU/COP2 0x7fb00000
  // 0x0034435c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00344360: addiu $a1, $s0, 64
  // 0x00344364: jal 0x00344650
  // 0x00344368: nop
  // 0x0034436c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00344370: addiu $a1, $s0, 3840
  // 0x00344374: jal 0x00344d30
  // 0x00344378: nop
  // 0x0034437c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00344380: lq $s0, 0($sp) // PS2 128-bit
  // 0x00344384: addiu $sp, $sp, 32
  // 0x00344388: jr $ra
  // 0x0034438c: nop
}

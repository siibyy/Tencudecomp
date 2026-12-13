// Tenchu Wrath of Heaven PS2 - FUN_00188440 size 64
int FUN_00188440(){
  // 0x00188440: addiu $sp, $sp, -272
  // 0x00188444: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00188448: VU/COP2 0x7fb30030
  // 0x0018844c: VU/COP2 0x7fb20020
  // 0x00188450: VU/COP2 0x7fb10010
  // 0x00188454: VU/COP2 0x7fb00000
  // 0x00188458: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0018845c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00188460: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00188464: beq $zero, $zero, -> 0x0018889c
  // 0x00188468: nop
  // 0x0018846c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00188470: beq $zero, $zero, -> 0x0018865c
  // 0x00188474: nop
  // 0x00188478: sll $v0, $s0, 3
  // 0x0018847c: addu $v1, $v0, $s3
}

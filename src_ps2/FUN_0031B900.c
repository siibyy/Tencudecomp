// Tenchu Wrath of Heaven PS2 - FUN_0031B900 size 64
int FUN_0031B900(){
  // 0x0031b900: addiu $sp, $sp, -80
  // 0x0031b904: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0031b908: VU/COP2 0x7fb30030
  // 0x0031b90c: VU/COP2 0x7fb20020
  // 0x0031b910: VU/COP2 0x7fb10010
  // 0x0031b914: VU/COP2 0x7fb00000
  // 0x0031b918: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0031b91c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0031b920: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0031b924: lui $a0, 0x0032
  // 0x0031b928: addiu $a0, $a0, -18032
  // 0x0031b92c: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x0031b930: addiu $a2, $zero, 1
  // 0x0031b934: jal 0x0028ae70
  // 0x0031b938: nop
  // 0x0031b93c: daddu $s0, $v0, $zero // 64-bit PS2
}

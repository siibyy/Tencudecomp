// Tenchu Wrath of Heaven PS2 - FUN_00319750 size 64
int FUN_00319750(){
  // 0x00319750: addiu $sp, $sp, -80
  // 0x00319754: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00319758: VU/COP2 0x7fb30030
  // 0x0031975c: VU/COP2 0x7fb20020
  // 0x00319760: VU/COP2 0x7fb10010
  // 0x00319764: VU/COP2 0x7fb00000
  // 0x00319768: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0031976c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00319770: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00319774: lui $a0, 0x0032
  // 0x00319778: addiu $a0, $a0, -26288
  // 0x0031977c: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x00319780: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00319784: jal 0x0028ae70
  // 0x00319788: nop
  // 0x0031978c: daddu $s0, $v0, $zero // 64-bit PS2
}

// Tenchu Wrath of Heaven PS2 - FUN_001CF8B0 size 64
int FUN_001CF8B0(){
  // 0x001cf8b0: addiu $sp, $sp, -208
  // 0x001cf8b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001cf8b8: VU/COP2 0x7fb30030
  // 0x001cf8bc: VU/COP2 0x7fb20020
  // 0x001cf8c0: VU/COP2 0x7fb10010
  // 0x001cf8c4: VU/COP2 0x7fb00000
  // 0x001cf8c8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001cf8cc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001cf8d0: addiu $a2, $sp, 128
  // 0x001cf8d4: sll $v1, $a1, 4
  // 0x001cf8d8: addu $a0, $a0, $v1
  // 0x001cf8dc: lq $t0, 0($a0) // PS2 128-bit
  // 0x001cf8e0: VU/COP2 0x7cc80000
  // 0x001cf8e4: addiu $a2, $sp, 160
  // 0x001cf8e8: addiu $a1, $a0, 1920
  // 0x001cf8ec: lui $v1, 0x4040
}

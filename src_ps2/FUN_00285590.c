// Tenchu Wrath of Heaven PS2 - FUN_00285590 size 64
int FUN_00285590(){
  // 0x00285590: addiu $sp, $sp, -368
  // 0x00285594: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00285598: VU/COP2 0x7fb30030
  // 0x0028559c: VU/COP2 0x7fb20020
  // 0x002855a0: VU/COP2 0x7fb10010
  // 0x002855a4: VU/COP2 0x7fb00000
  // 0x002855a8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002855ac: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002855b0: lui $s0, 0x0084
  // 0x002855b4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x002855b8: addiu $v0, $sp, 336
  // 0x002855bc: addiu $a1, $s3, 32
  // 0x002855c0: lq $t0, 32($a0) // PS2 128-bit
  // 0x002855c4: VU/COP2 0x7c480000
  // 0x002855c8: unknown op=0x0b raw=0x2cc10007
  // 0x002855cc: beq $at, $zero, -> 0x002855f0
}

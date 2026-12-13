// Tenchu Wrath of Heaven PS2 - FUN_001A2590 size 64
int FUN_001A2590(){
  // 0x001a2590: addiu $sp, $sp, -192
  // 0x001a2594: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001a2598: VU/COP2 0x7fb30030
  // 0x001a259c: VU/COP2 0x7fb20020
  // 0x001a25a0: VU/COP2 0x7fb10010
  // 0x001a25a4: VU/COP2 0x7fb00000
  // 0x001a25a8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001a25ac: lw $v1, -28608($gp)
  // 0x001a25b0: addiu $v1, $v1, 112
  // 0x001a25b4: ldc1 $f4, 0($v1) // FPU double
  // 0x001a25b8: ldc1 $f5, 16($v1) // FPU double
  // 0x001a25bc: ldc1 $f6, 32($v1) // FPU double
  // 0x001a25c0: ldc1 $f7, 48($v1) // FPU double
  // 0x001a25c4: addiu $v1, $zero, 64
  // 0x001a25c8: sw $v1, 120($sp)
  // 0x001a25cc: daddu $s1, $zero, $zero // 64-bit PS2
}

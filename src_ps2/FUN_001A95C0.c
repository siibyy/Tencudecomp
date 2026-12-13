// Tenchu Wrath of Heaven PS2 - FUN_001A95C0 size 64
int FUN_001A95C0(){
  // 0x001a95c0: addiu $sp, $sp, -272
  // 0x001a95c4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001a95c8: VU/COP2 0x7fb40040
  // 0x001a95cc: VU/COP2 0x7fb30030
  // 0x001a95d0: VU/COP2 0x7fb20020
  // 0x001a95d4: VU/COP2 0x7fb10010
  // 0x001a95d8: VU/COP2 0x7fb00000
  // 0x001a95dc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001a95e0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001a95e4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x001a95e8: lw $v1, -28608($gp)
  // 0x001a95ec: addiu $v1, $v1, 112
  // 0x001a95f0: ldc1 $f4, 0($v1) // FPU double
  // 0x001a95f4: ldc1 $f5, 16($v1) // FPU double
  // 0x001a95f8: ldc1 $f6, 32($v1) // FPU double
  // 0x001a95fc: ldc1 $f7, 48($v1) // FPU double
}

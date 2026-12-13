// Tenchu Wrath of Heaven PS2 - FUN_0034F1C0 size 64
int FUN_0034F1C0(){
  // 0x0034f1c0: addiu $sp, $sp, -80
  // 0x0034f1c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0034f1c8: VU/COP2 0x7fb30030
  // 0x0034f1cc: VU/COP2 0x7fb20020
  // 0x0034f1d0: VU/COP2 0x7fb10010
  // 0x0034f1d4: VU/COP2 0x7fb00000
  // 0x0034f1d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0034f1dc: lw $s2, -28616($gp)
  // 0x0034f1e0: lw $v0, -28608($gp)
  // 0x0034f1e4: addiu $v0, $v0, 112
  // 0x0034f1e8: ldc1 $f4, 0($v0) // FPU double
  // 0x0034f1ec: ldc1 $f5, 16($v0) // FPU double
  // 0x0034f1f0: ldc1 $f6, 32($v0) // FPU double
  // 0x0034f1f4: ldc1 $f7, 48($v0) // FPU double
  // 0x0034f1f8: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x0034f1fc: addiu $a1, $s3, 1024
}

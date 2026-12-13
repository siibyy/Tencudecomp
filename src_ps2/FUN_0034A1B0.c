// Tenchu Wrath of Heaven PS2 - FUN_0034A1B0 size 64
int FUN_0034A1B0(){
  // 0x0034a1b0: addiu $sp, $sp, -256
  // 0x0034a1b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0034a1b8: VU/COP2 0x7fb30030
  // 0x0034a1bc: VU/COP2 0x7fb20020
  // 0x0034a1c0: VU/COP2 0x7fb10010
  // 0x0034a1c4: VU/COP2 0x7fb00000
  // 0x0034a1c8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0034a1cc: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0034a1d0: lw $v1, -28608($gp)
  // 0x0034a1d4: addiu $v1, $v1, 112
  // 0x0034a1d8: ldc1 $f4, 0($v1) // FPU double
  // 0x0034a1dc: ldc1 $f5, 16($v1) // FPU double
  // 0x0034a1e0: ldc1 $f6, 32($v1) // FPU double
  // 0x0034a1e4: ldc1 $f7, 48($v1) // FPU double
  // 0x0034a1e8: addiu $v1, $zero, 320
  // 0x0034a1ec: sw $v1, 224($sp)
}

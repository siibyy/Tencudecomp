// Tenchu Wrath of Heaven PS2 - FUN_003473B0 size 64
int FUN_003473B0(){
  // 0x003473b0: addiu $sp, $sp, -192
  // 0x003473b4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x003473b8: VU/COP2 0x7fb40040
  // 0x003473bc: VU/COP2 0x7fb30030
  // 0x003473c0: VU/COP2 0x7fb20020
  // 0x003473c4: VU/COP2 0x7fb10010
  // 0x003473c8: VU/COP2 0x7fb00000
  // 0x003473cc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x003473d0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003473d4: lw $v1, -28608($gp)
  // 0x003473d8: addiu $v1, $v1, 112
  // 0x003473dc: ldc1 $f4, 0($v1) // FPU double
  // 0x003473e0: ldc1 $f5, 16($v1) // FPU double
  // 0x003473e4: ldc1 $f6, 32($v1) // FPU double
  // 0x003473e8: ldc1 $f7, 48($v1) // FPU double
  // 0x003473ec: addiu $v1, $zero, 72
}

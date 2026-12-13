// Tenchu Wrath of Heaven PS2 - FUN_001B61F0 size 64
int FUN_001B61F0(){
  // 0x001b61f0: addiu $sp, $sp, -224
  // 0x001b61f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b61f8: VU/COP2 0x7fb00000
  // 0x001b61fc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001b6200: addiu $a3, $sp, 192
  // 0x001b6204: lq $t0, 32($a0) // PS2 128-bit
  // 0x001b6208: VU/COP2 0x7ce80000
  // 0x001b620c: lw $v0, -28608($gp)
  // 0x001b6210: addiu $v0, $v0, 112
  // 0x001b6214: ldc1 $f4, 0($v0) // FPU double
  // 0x001b6218: ldc1 $f5, 16($v0) // FPU double
  // 0x001b621c: ldc1 $f6, 32($v0) // FPU double
  // 0x001b6220: ldc1 $f7, 48($v0) // FPU double
  // 0x001b6224: lui $a0, 0x0164
  // 0x001b6228: addiu $a0, $a0, -23152
  // 0x001b622c: lui $a1, 0x0164
}

// Tenchu Wrath of Heaven PS2 - FUN_0018DEA0 size 64
int FUN_0018DEA0(){
  // 0x0018dea0: addiu $sp, $sp, -208
  // 0x0018dea4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0018dea8: VU/COP2 0x7fb00000
  // 0x0018deac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018deb0: lw $v0, -28608($gp)
  // 0x0018deb4: addiu $v0, $v0, 112
  // 0x0018deb8: ldc1 $f4, 0($v0) // FPU double
  // 0x0018debc: ldc1 $f5, 16($v0) // FPU double
  // 0x0018dec0: ldc1 $f6, 32($v0) // FPU double
  // 0x0018dec4: ldc1 $f7, 48($v0) // FPU double
  // 0x0018dec8: lui $a0, 0x0164
  // 0x0018decc: addiu $a0, $a0, -23152
  // 0x0018ded0: lui $a1, 0x0164
  // 0x0018ded4: addiu $a1, $a1, -23168
  // 0x0018ded8: addiu $a2, $sp, 192
  // 0x0018dedc: addiu $a3, $s0, 32
}

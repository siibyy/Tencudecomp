// Tenchu Wrath of Heaven PS2 - FUN_001AA3F0 size 64
int FUN_001AA3F0(){
  // 0x001aa3f0: addiu $sp, $sp, -224
  // 0x001aa3f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001aa3f8: VU/COP2 0x7fb10010
  // 0x001aa3fc: VU/COP2 0x7fb00000
  // 0x001aa400: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x001aa404: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001aa408: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001aa40c: lw $v0, -28608($gp)
  // 0x001aa410: addiu $v0, $v0, 112
  // 0x001aa414: ldc1 $f4, 0($v0) // FPU double
  // 0x001aa418: ldc1 $f5, 16($v0) // FPU double
  // 0x001aa41c: ldc1 $f6, 32($v0) // FPU double
  // 0x001aa420: ldc1 $f7, 48($v0) // FPU double
  // 0x001aa424: lui $a0, 0x0164
  // 0x001aa428: addiu $a0, $a0, -23152
  // 0x001aa42c: lui $a1, 0x0164
}

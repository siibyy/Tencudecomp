// Tenchu Wrath of Heaven PS2 - FUN_0018D3E0 size 64
int FUN_0018D3E0(){
  // 0x0018d3e0: addiu $sp, $sp, -224
  // 0x0018d3e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0018d3e8: VU/COP2 0x7fb10010
  // 0x0018d3ec: VU/COP2 0x7fb00000
  // 0x0018d3f0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018d3f4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018d3f8: lw $v0, -28608($gp)
  // 0x0018d3fc: addiu $v0, $v0, 112
  // 0x0018d400: ldc1 $f4, 0($v0) // FPU double
  // 0x0018d404: ldc1 $f5, 16($v0) // FPU double
  // 0x0018d408: ldc1 $f6, 32($v0) // FPU double
  // 0x0018d40c: ldc1 $f7, 48($v0) // FPU double
  // 0x0018d410: lui $a0, 0x0164
  // 0x0018d414: addiu $a0, $a0, -23152
  // 0x0018d418: lui $a1, 0x0164
  // 0x0018d41c: addiu $a1, $a1, -23168
}

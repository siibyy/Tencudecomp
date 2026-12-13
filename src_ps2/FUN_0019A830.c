// Tenchu Wrath of Heaven PS2 - FUN_0019A830 size 64
int FUN_0019A830(){
  // 0x0019a830: addiu $sp, $sp, -240
  // 0x0019a834: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0019a838: VU/COP2 0x7fb20020
  // 0x0019a83c: VU/COP2 0x7fb10010
  // 0x0019a840: VU/COP2 0x7fb00000
  // 0x0019a844: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0019a848: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019a84c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0019a850: lw $v0, -28608($gp)
  // 0x0019a854: addiu $v0, $v0, 112
  // 0x0019a858: ldc1 $f4, 0($v0) // FPU double
  // 0x0019a85c: ldc1 $f5, 16($v0) // FPU double
  // 0x0019a860: ldc1 $f6, 32($v0) // FPU double
  // 0x0019a864: ldc1 $f7, 48($v0) // FPU double
  // 0x0019a868: addiu $v0, $zero, 320
  // 0x0019a86c: sw $v0, 208($sp)
}

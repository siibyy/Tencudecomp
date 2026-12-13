// Tenchu Wrath of Heaven PS2 - FUN_0012D780 size 64
int FUN_0012D780(){
  // 0x0012d780: addiu $sp, $sp, -304
  // 0x0012d784: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012d788: VU/COP2 0x7fb20020
  // 0x0012d78c: VU/COP2 0x7fb10010
  // 0x0012d790: VU/COP2 0x7fb00000
  // 0x0012d794: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0012d798: lw $v1, -28608($gp)
  // 0x0012d79c: addiu $v1, $v1, 112
  // 0x0012d7a0: ldc1 $f4, 0($v1) // FPU double
  // 0x0012d7a4: ldc1 $f5, 16($v1) // FPU double
  // 0x0012d7a8: ldc1 $f6, 32($v1) // FPU double
  // 0x0012d7ac: ldc1 $f7, 48($v1) // FPU double
  // 0x0012d7b0: addiu $v1, $zero, 320
  // 0x0012d7b4: sw $v1, 208($sp)
  // 0x0012d7b8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0012d7bc: beq $zero, $zero, -> 0x0012d9dc
}

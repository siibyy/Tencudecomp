// Tenchu Wrath of Heaven PS2 - FUN_00198500 size 64
int FUN_00198500(){
  // 0x00198500: addiu $sp, $sp, -240
  // 0x00198504: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00198508: VU/COP2 0x7fb20020
  // 0x0019850c: VU/COP2 0x7fb10010
  // 0x00198510: VU/COP2 0x7fb00000
  // 0x00198514: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00198518: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019851c: lw $v1, -28608($gp)
  // 0x00198520: addiu $v1, $v1, 112
  // 0x00198524: ldc1 $f4, 0($v1) // FPU double
  // 0x00198528: ldc1 $f5, 16($v1) // FPU double
  // 0x0019852c: ldc1 $f6, 32($v1) // FPU double
  // 0x00198530: ldc1 $f7, 48($v1) // FPU double
  // 0x00198534: addiu $v1, $zero, 320
  // 0x00198538: sw $v1, 208($sp)
  // 0x0019853c: daddu $s0, $zero, $zero // 64-bit PS2
}

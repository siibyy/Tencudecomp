// Tenchu Wrath of Heaven PS2 - FUN_00336A70 size 64
int FUN_00336A70(){
  // 0x00336a70: addiu $sp, $sp, -224
  // 0x00336a74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00336a78: VU/COP2 0x7fb10010
  // 0x00336a7c: VU/COP2 0x7fb00000
  // 0x00336a80: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00336a84: lw $v1, -28608($gp)
  // 0x00336a88: addiu $v1, $v1, 112
  // 0x00336a8c: ldc1 $f4, 0($v1) // FPU double
  // 0x00336a90: ldc1 $f5, 16($v1) // FPU double
  // 0x00336a94: ldc1 $f6, 32($v1) // FPU double
  // 0x00336a98: ldc1 $f7, 48($v1) // FPU double
  // 0x00336a9c: addiu $v1, $zero, 320
  // 0x00336aa0: sw $v1, 192($sp)
  // 0x00336aa4: addiu $v1, $zero, 520
  // 0x00336aa8: sh $v1, 186($sp)
  // 0x00336aac: sh $v1, 178($sp)
}

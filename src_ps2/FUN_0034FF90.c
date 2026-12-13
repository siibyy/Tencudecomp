// Tenchu Wrath of Heaven PS2 - FUN_0034FF90 size 64
int FUN_0034FF90(){
  // 0x0034ff90: addiu $sp, $sp, -352
  // 0x0034ff94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0034ff98: VU/COP2 0x7fb10010
  // 0x0034ff9c: VU/COP2 0x7fb00000
  // 0x0034ffa0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0034ffa4: lw $v1, -28608($gp)
  // 0x0034ffa8: addiu $v1, $v1, 112
  // 0x0034ffac: ldc1 $f4, 0($v1) // FPU double
  // 0x0034ffb0: ldc1 $f5, 16($v1) // FPU double
  // 0x0034ffb4: ldc1 $f6, 32($v1) // FPU double
  // 0x0034ffb8: ldc1 $f7, 48($v1) // FPU double
  // 0x0034ffbc: addiu $v1, $zero, 320
  // 0x0034ffc0: sw $v1, 192($sp)
  // 0x0034ffc4: addiu $v1, $zero, 8
  // 0x0034ffc8: sh $v1, 184($sp)
  // 0x0034ffcc: sh $v1, 176($sp)
}

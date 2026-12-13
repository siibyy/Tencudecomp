// Tenchu Wrath of Heaven PS2 - FUN_00186C70 size 64
int FUN_00186C70(){
  // 0x00186c70: addiu $sp, $sp, -176
  // 0x00186c74: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00186c78: VU/COP2 0x7fb10010
  // 0x00186c7c: VU/COP2 0x7fb00000
  // 0x00186c80: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00186c84: lw $v1, -28608($gp)
  // 0x00186c88: addiu $v1, $v1, 112
  // 0x00186c8c: ldc1 $f4, 0($v1) // FPU double
  // 0x00186c90: ldc1 $f5, 16($v1) // FPU double
  // 0x00186c94: ldc1 $f6, 32($v1) // FPU double
  // 0x00186c98: ldc1 $f7, 48($v1) // FPU double
  // 0x00186c9c: addiu $v1, $zero, 72
  // 0x00186ca0: sw $v1, 88($sp)
  // 0x00186ca4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00186ca8: beq $zero, $zero, -> 0x00186d9c
  // 0x00186cac: nop
}

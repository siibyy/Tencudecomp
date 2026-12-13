// Tenchu Wrath of Heaven PS2 - FUN_001AAA30 size 64
int FUN_001AAA30(){
  // 0x001aaa30: addiu $sp, $sp, -176
  // 0x001aaa34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001aaa38: VU/COP2 0x7fb10010
  // 0x001aaa3c: VU/COP2 0x7fb00000
  // 0x001aaa40: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001aaa44: lw $v1, -28608($gp)
  // 0x001aaa48: addiu $v1, $v1, 112
  // 0x001aaa4c: ldc1 $f4, 0($v1) // FPU double
  // 0x001aaa50: ldc1 $f5, 16($v1) // FPU double
  // 0x001aaa54: ldc1 $f6, 32($v1) // FPU double
  // 0x001aaa58: ldc1 $f7, 48($v1) // FPU double
  // 0x001aaa5c: addiu $v1, $zero, 72
  // 0x001aaa60: sw $v1, 88($sp)
  // 0x001aaa64: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001aaa68: beq $zero, $zero, -> 0x001aab5c
  // 0x001aaa6c: nop
}

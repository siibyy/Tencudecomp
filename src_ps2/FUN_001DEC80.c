// Tenchu Wrath of Heaven PS2 - FUN_001DEC80 size 64
int FUN_001DEC80(){
  // 0x001dec80: addiu $sp, $sp, -224
  // 0x001dec84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001dec88: VU/COP2 0x7fb10010
  // 0x001dec8c: VU/COP2 0x7fb00000
  // 0x001dec90: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001dec94: lw $v1, -28608($gp)
  // 0x001dec98: addiu $v1, $v1, 112
  // 0x001dec9c: ldc1 $f4, 0($v1) // FPU double
  // 0x001deca0: ldc1 $f5, 16($v1) // FPU double
  // 0x001deca4: ldc1 $f6, 32($v1) // FPU double
  // 0x001deca8: ldc1 $f7, 48($v1) // FPU double
  // 0x001decac: addiu $v1, $zero, 320
  // 0x001decb0: sw $v1, 192($sp)
  // 0x001decb4: lh $a0, -28668($gp)
  // 0x001decb8: addiu $v1, $zero, 4
  // 0x001decbc: bne $a0, $v1, -> 0x001ded00
}

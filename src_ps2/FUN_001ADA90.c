// Tenchu Wrath of Heaven PS2 - FUN_001ADA90 size 64
int FUN_001ADA90(){
  // 0x001ada90: addiu $sp, $sp, -192
  // 0x001ada94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ada98: VU/COP2 0x7fb20020
  // 0x001ada9c: VU/COP2 0x7fb10010
  // 0x001adaa0: VU/COP2 0x7fb00000
  // 0x001adaa4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001adaa8: lw $v1, -28608($gp)
  // 0x001adaac: addiu $v1, $v1, 112
  // 0x001adab0: ldc1 $f4, 0($v1) // FPU double
  // 0x001adab4: ldc1 $f5, 16($v1) // FPU double
  // 0x001adab8: ldc1 $f6, 32($v1) // FPU double
  // 0x001adabc: ldc1 $f7, 48($v1) // FPU double
  // 0x001adac0: addiu $v1, $zero, 72
  // 0x001adac4: sw $v1, 104($sp)
  // 0x001adac8: ori $v1, $zero, 0x90ff
  // 0x001adacc: sw $v1, 100($sp)
}

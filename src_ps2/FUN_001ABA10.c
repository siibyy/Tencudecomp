// Tenchu Wrath of Heaven PS2 - FUN_001ABA10 size 64
int FUN_001ABA10(){
  // 0x001aba10: addiu $sp, $sp, -272
  // 0x001aba14: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001aba18: VU/COP2 0x7fb20020
  // 0x001aba1c: VU/COP2 0x7fb10010
  // 0x001aba20: VU/COP2 0x7fb00000
  // 0x001aba24: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001aba28: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001aba2c: lw $v1, -28608($gp)
  // 0x001aba30: addiu $v1, $v1, 112
  // 0x001aba34: ldc1 $f4, 0($v1) // FPU double
  // 0x001aba38: ldc1 $f5, 16($v1) // FPU double
  // 0x001aba3c: ldc1 $f6, 32($v1) // FPU double
  // 0x001aba40: ldc1 $f7, 48($v1) // FPU double
  // 0x001aba44: addiu $v1, $zero, 320
  // 0x001aba48: sw $v1, 208($sp)
  // 0x001aba4c: addiu $v1, $zero, 8
}

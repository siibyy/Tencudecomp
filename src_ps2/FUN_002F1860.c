// Tenchu Wrath of Heaven PS2 - FUN_002F1860 size 64
int FUN_002F1860(){
  // 0x002f1860: addiu $sp, $sp, -112
  // 0x002f1864: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002f1868: VU/COP2 0x7fb20020
  // 0x002f186c: VU/COP2 0x7fb10010
  // 0x002f1870: VU/COP2 0x7fb00000
  // 0x002f1874: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002f1878: lw $v1, -28608($gp)
  // 0x002f187c: addiu $v1, $v1, 112
  // 0x002f1880: ldc1 $f4, 0($v1) // FPU double
  // 0x002f1884: ldc1 $f5, 16($v1) // FPU double
  // 0x002f1888: ldc1 $f6, 32($v1) // FPU double
  // 0x002f188c: ldc1 $f7, 48($v1) // FPU double
  // 0x002f1890: addiu $v1, $zero, 64
  // 0x002f1894: sw $v1, 84($sp)
  // 0x002f1898: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002f189c: beq $zero, $zero, -> 0x002f193c
}

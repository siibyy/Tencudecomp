// Tenchu Wrath of Heaven PS2 - FUN_001AE010 size 64
int FUN_001AE010(){
  // 0x001ae010: addiu $sp, $sp, -192
  // 0x001ae014: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ae018: VU/COP2 0x7fb20020
  // 0x001ae01c: VU/COP2 0x7fb10010
  // 0x001ae020: VU/COP2 0x7fb00000
  // 0x001ae024: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ae028: lw $v1, -28608($gp)
  // 0x001ae02c: addiu $v1, $v1, 112
  // 0x001ae030: ldc1 $f4, 0($v1) // FPU double
  // 0x001ae034: ldc1 $f5, 16($v1) // FPU double
  // 0x001ae038: ldc1 $f6, 32($v1) // FPU double
  // 0x001ae03c: ldc1 $f7, 48($v1) // FPU double
  // 0x001ae040: addiu $v1, $zero, 72
  // 0x001ae044: sw $v1, 104($sp)
  // 0x001ae048: ori $v1, $zero, 0x90ff
  // 0x001ae04c: sw $v1, 100($sp)
}

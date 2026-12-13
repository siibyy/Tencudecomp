// Tenchu Wrath of Heaven PS2 - FUN_002F01F0 size 64
int FUN_002F01F0(){
  // 0x002f01f0: addiu $sp, $sp, -256
  // 0x002f01f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002f01f8: VU/COP2 0x7fb20020
  // 0x002f01fc: VU/COP2 0x7fb10010
  // 0x002f0200: VU/COP2 0x7fb00000
  // 0x002f0204: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x002f0208: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002f020c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x002f0210: addiu $v0, $zero, 24
  // 0x002f0214: sw $v0, 252($sp)
  // 0x002f0218: lw $v0, -28608($gp)
  // 0x002f021c: addiu $v0, $v0, 112
  // 0x002f0220: ldc1 $f4, 0($v0) // FPU double
  // 0x002f0224: ldc1 $f5, 16($v0) // FPU double
  // 0x002f0228: ldc1 $f6, 32($v0) // FPU double
  // 0x002f022c: ldc1 $f7, 48($v0) // FPU double
}

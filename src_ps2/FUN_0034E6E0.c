// Tenchu Wrath of Heaven PS2 - FUN_0034E6E0 size 64
int FUN_0034E6E0(){
  // 0x0034e6e0: addiu $sp, $sp, -96
  // 0x0034e6e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0034e6e8: VU/COP2 0x7fb20020
  // 0x0034e6ec: VU/COP2 0x7fb10010
  // 0x0034e6f0: VU/COP2 0x7fb00000
  // 0x0034e6f4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0034e6f8: lw $s1, -28616($gp)
  // 0x0034e6fc: lw $v0, -28608($gp)
  // 0x0034e700: addiu $v0, $v0, 112
  // 0x0034e704: ldc1 $f4, 0($v0) // FPU double
  // 0x0034e708: ldc1 $f5, 16($v0) // FPU double
  // 0x0034e70c: ldc1 $f6, 32($v0) // FPU double
  // 0x0034e710: ldc1 $f7, 48($v0) // FPU double
  // 0x0034e714: lw $a0, -28464($gp)
  // 0x0034e718: addiu $a1, $zero, 6
  // 0x0034e71c: jal 0x002b6e40
}

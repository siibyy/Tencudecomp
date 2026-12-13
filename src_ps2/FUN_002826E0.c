// Tenchu Wrath of Heaven PS2 - FUN_002826E0 size 64
int FUN_002826E0(){
  // 0x002826e0: addiu $sp, $sp, -1008
  // 0x002826e4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x002826e8: VU/COP2 0x7fb40060
  // 0x002826ec: VU/COP2 0x7fb30050
  // 0x002826f0: VU/COP2 0x7fb20040
  // 0x002826f4: VU/COP2 0x7fb10030
  // 0x002826f8: VU/COP2 0x7fb00020
  // 0x002826fc: swc1 $f24, 16($sp) // FPU float
  // 0x00282700: swc1 $f23, 12($sp) // FPU float
  // 0x00282704: swc1 $f22, 8($sp) // FPU float
  // 0x00282708: swc1 $f21, 4($sp) // FPU float
  // 0x0028270c: swc1 $f20, 0($sp) // FPU float
  // 0x00282710: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00282714: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00282718: lw $s1, 1176($a0)
  // 0x0028271c: lwc2 $vf0, 272($s1) // VU PS2
}

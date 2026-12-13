// Tenchu Wrath of Heaven PS2 - FUN_0023D360 size 64
int FUN_0023D360(){
  // 0x0023d360: addiu $sp, $sp, -144
  // 0x0023d364: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x0023d368: VU/COP2 0x7fb60070
  // 0x0023d36c: VU/COP2 0x7fb50060
  // 0x0023d370: VU/COP2 0x7fb40050
  // 0x0023d374: VU/COP2 0x7fb30040
  // 0x0023d378: VU/COP2 0x7fb20030
  // 0x0023d37c: VU/COP2 0x7fb10020
  // 0x0023d380: VU/COP2 0x7fb00010
  // 0x0023d384: swc1 $f22, 8($sp) // FPU float
  // 0x0023d388: swc1 $f21, 4($sp) // FPU float
  // 0x0023d38c: swc1 $f20, 0($sp) // FPU float
  // 0x0023d390: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x0023d394: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x0023d398: daddu $s6, $a2, $zero // 64-bit PS2
  // 0x0023d39c: lw $v0, 808($a0)
}

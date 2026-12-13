// Tenchu Wrath of Heaven PS2 - FUN_00351380 size 64
int FUN_00351380(){
  // 0x00351380: addiu $sp, $sp, -128
  // 0x00351384: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00351388: VU/COP2 0x7fb50060
  // 0x0035138c: VU/COP2 0x7fb40050
  // 0x00351390: VU/COP2 0x7fb30040
  // 0x00351394: VU/COP2 0x7fb20030
  // 0x00351398: VU/COP2 0x7fb10020
  // 0x0035139c: VU/COP2 0x7fb00010
  // 0x003513a0: swc1 $f21, 4($sp) // FPU float
  // 0x003513a4: swc1 $f20, 0($sp) // FPU float
  // 0x003513a8: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x003513ac: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x003513b0: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x003513b4: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x003513b8: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x003513bc: beq $zero, $zero, -> 0x00351810
}

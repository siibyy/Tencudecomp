// Tenchu Wrath of Heaven PS2 - FUN_002C0330 size 64
int FUN_002C0330(){
  // 0x002c0330: addiu $sp, $sp, -208
  // 0x002c0334: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x002c0338: VU/COP2 0x7fb30040
  // 0x002c033c: VU/COP2 0x7fb20030
  // 0x002c0340: VU/COP2 0x7fb10020
  // 0x002c0344: VU/COP2 0x7fb00010
  // 0x002c0348: swc1 $f21, 4($sp) // FPU float
  // 0x002c034c: swc1 $f20, 0($sp) // FPU float
  // 0x002c0350: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002c0354: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002c0358: lw $v0, 84($a1)
  // 0x002c035c: beq $v0, $zero, -> 0x002c05c4
  // 0x002c0360: nop
  // 0x002c0364: COP1 FPU 0x44820000 // hitung 3D
  // 0x002c0368: nop
  // 0x002c036c: COP1 FPU 0x46800520 // hitung 3D
}

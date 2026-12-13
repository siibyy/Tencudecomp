// Tenchu Wrath of Heaven PS2 - FUN_001F9670 size 64
int FUN_001F9670(){
  // 0x001f9670: addiu $sp, $sp, -96
  // 0x001f9674: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001f9678: VU/COP2 0x7fb30040
  // 0x001f967c: VU/COP2 0x7fb20030
  // 0x001f9680: VU/COP2 0x7fb10020
  // 0x001f9684: VU/COP2 0x7fb00010
  // 0x001f9688: swc1 $f20, 0($sp) // FPU float
  // 0x001f968c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001f9690: COP1 FPU 0x46006506 // hitung 3D
  // 0x001f9694: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001f9698: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001f969c: addiu $a0, $s3, 160
  // 0x001f96a0: jal 0x00324590
  // 0x001f96a4: nop
  // 0x001f96a8: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x001f96ac: beq $s1, $zero, -> 0x001f9734
}

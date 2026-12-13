// Tenchu Wrath of Heaven PS2 - FUN_001DE740 size 64
int FUN_001DE740(){
  // 0x001de740: addiu $sp, $sp, -64
  // 0x001de744: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001de748: VU/COP2 0x7fb10010
  // 0x001de74c: VU/COP2 0x7fb00000
  // 0x001de750: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001de754: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001de758: beq $zero, $zero, -> 0x001de818
  // 0x001de75c: nop
  // 0x001de760: addiu $v0, $sp, 48
  // 0x001de764: lq $t0, 0($s1) // PS2 128-bit
  // 0x001de768: VU/COP2 0x7c480000
  // 0x001de76c: jal 0x001515a0
  // 0x001de770: nop
  // 0x001de774: lui $v0, 0xbf00
  // 0x001de778: COP1 FPU 0x44820800 // hitung 3D
  // 0x001de77c: nop
}

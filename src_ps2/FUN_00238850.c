// Tenchu Wrath of Heaven PS2 - FUN_00238850 size 64
int FUN_00238850(){
  // 0x00238850: addiu $sp, $sp, -48
  // 0x00238854: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00238858: VU/COP2 0x7fb10010
  // 0x0023885c: VU/COP2 0x7fb00000
  // 0x00238860: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00238864: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00238868: addiu $v0, $zero, -1
  // 0x0023886c: lw $v1, 148($a1)
  // 0x00238870: andi $v1, $v1, 0x0800
  // 0x00238874: beq $v1, $zero, -> 0x0023888c
  // 0x00238878: nop
  // 0x0023887c: jal 0x00237b60
  // 0x00238880: nop
  // 0x00238884: beq $zero, $zero, -> 0x00238974
  // 0x00238888: nop
  // 0x0023888c: unknown op=0x31 raw=0xc6200048
}

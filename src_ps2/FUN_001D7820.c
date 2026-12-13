// Tenchu Wrath of Heaven PS2 - FUN_001D7820 size 64
int FUN_001D7820(){
  // 0x001d7820: addiu $sp, $sp, -32
  // 0x001d7824: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d7828: VU/COP2 0x7fb00000
  // 0x001d782c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d7830: unknown op=0x24 raw=0x90840040
  // 0x001d7834: jal 0x002a51e0
  // 0x001d7838: nop
  // 0x001d783c: andi $a0, $v0, 0x00ff
  // 0x001d7840: addiu $v1, $zero, 2
  // 0x001d7844: bne $a0, $v1, -> 0x001d78d4
  // 0x001d7848: nop
  // 0x001d784c: lw $a0, -28464($gp)
  // 0x001d7850: jal 0x002b5e30
  // 0x001d7854: nop
  // 0x001d7858: sw $v0, -28464($gp)
  // 0x001d785c: lw $a0, -28464($gp)
}

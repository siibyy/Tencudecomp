// Tenchu Wrath of Heaven PS2 - FUN_001EA460 size 64
int FUN_001EA460(){
  // 0x001ea460: addiu $sp, $sp, -32
  // 0x001ea464: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001ea468: VU/COP2 0x7fb00000
  // 0x001ea46c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001ea470: lw $a0, -28464($gp)
  // 0x001ea474: jal 0x002b5e30
  // 0x001ea478: nop
  // 0x001ea47c: sw $v0, -28464($gp)
  // 0x001ea480: lw $a0, -28464($gp)
  // 0x001ea484: addiu $a1, $zero, 1
  // 0x001ea488: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001ea48c: jal 0x002b7550
  // 0x001ea490: nop
  // 0x001ea494: sw $v0, -28464($gp)
  // 0x001ea498: lw $a0, -28464($gp)
  // 0x001ea49c: addiu $a1, $zero, 6
}

// Tenchu Wrath of Heaven PS2 - FUN_00352840 size 64
int FUN_00352840(){
  // 0x00352840: addiu $sp, $sp, -32
  // 0x00352844: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00352848: VU/COP2 0x7fb00000
  // 0x0035284c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00352850: lw $a0, -28464($gp)
  // 0x00352854: jal 0x002b5e30
  // 0x00352858: nop
  // 0x0035285c: sw $v0, -28464($gp)
  // 0x00352860: lw $a0, -28464($gp)
  // 0x00352864: addiu $a1, $zero, 1
  // 0x00352868: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0035286c: jal 0x002b7550
  // 0x00352870: nop
  // 0x00352874: sw $v0, -28464($gp)
  // 0x00352878: lw $a0, -28464($gp)
  // 0x0035287c: addiu $a1, $zero, 4
}

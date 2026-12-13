// Tenchu Wrath of Heaven PS2 - FUN_002B5320 size 64
int FUN_002B5320(){
  // 0x002b5320: addiu $sp, $sp, -32
  // 0x002b5324: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002b5328: VU/COP2 0x7fb00000
  // 0x002b532c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b5330: lw $a1, 28($a0)
  // 0x002b5334: lw $v1, 20($a0)
  // 0x002b5338: bgez $v1, -> 0x002b550c
  // 0x002b533c: nop
  // 0x002b5340: lw $v0, 16($s0)
  // 0x002b5344: addiu $v0, $v0, -2
  // 0x002b5348: sw $v0, 16($s0)
  // 0x002b534c: bgez $v0, -> 0x002b5364
  // 0x002b5350: nop
  // 0x002b5354: jal 0x002b5220
  // 0x002b5358: nop
  // 0x002b535c: beq $zero, $zero, -> 0x002b5514
}

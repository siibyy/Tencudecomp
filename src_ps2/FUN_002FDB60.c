// Tenchu Wrath of Heaven PS2 - FUN_002FDB60 size 64
int FUN_002FDB60(){
  // 0x002fdb60: lw $v1, 84($a0)
  // 0x002fdb64: lw $v0, 92($a0)
  // 0x002fdb68: lw $t1, 88($a0)
  // 0x002fdb6c: subu $v0, $v0, $t1
  // 0x002fdb70: addu $v0, $v1, $v0
  // 0x002fdb74: div $v0, $v1
  // 0x002fdb78: nop
  // 0x002fdb7c: nop
  // 0x002fdb80: mfhi $a2
  // 0x002fdb84: lw $v0, 8($a0)
  // 0x002fdb88: sll $a3, $v0, 11
  // 0x002fdb8c: addiu $t0, $zero, 1
  // 0x002fdb90: blez $t1, -> 0x002fdcb8 // if <=0
  // 0x002fdb94: nop
  // 0x002fdb98: beq $zero, $zero, -> 0x002fdcb0
  // 0x002fdb9c: nop
}

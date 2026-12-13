// Tenchu Wrath of Heaven PS2 - FUN_001EA8A0 size 64
int FUN_001EA8A0(){
  // 0x001ea8a0: addiu $sp, $sp, -16
  // 0x001ea8a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001ea8a8: lw $v0, -29032($gp)
  // 0x001ea8ac: bne $v0, $zero, -> 0x001ea8c0
  // 0x001ea8b0: nop
  // 0x001ea8b4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001ea8b8: beq $zero, $zero, -> 0x001ea914
  // 0x001ea8bc: nop
  // 0x001ea8c0: lui $a0, 0x001f
  // 0x001ea8c4: addiu $a0, $a0, -22224
  // 0x001ea8c8: addiu $a1, $zero, 23000
  // 0x001ea8cc: addiu $a2, $zero, 36
  // 0x001ea8d0: lui $a3, 0x0047
  // 0x001ea8d4: addiu $a3, $a3, -1616
  // 0x001ea8d8: jal 0x002e37c0
  // 0x001ea8dc: nop
}

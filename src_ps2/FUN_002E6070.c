// Tenchu Wrath of Heaven PS2 - FUN_002E6070 size 64
int FUN_002E6070(){
  // 0x002e6070: addiu $sp, $sp, -32
  // 0x002e6074: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002e6078: VU/COP2 0x7fb00000
  // 0x002e607c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002e6080: lw $v1, -27672($gp)
  // 0x002e6084: lui $at, 0x0047
  // 0x002e6088: lw $v0, -19840($at)
  // 0x002e608c: beq $v1, $v0, -> 0x002e60a4
  // 0x002e6090: nop
  // 0x002e6094: lui $at, 0x0046
  // 0x002e6098: lw $v0, 32160($at)
  // 0x002e609c: bne $v1, $v0, -> 0x002e60ac
  // 0x002e60a0: nop
  // 0x002e60a4: jal 0x002e57b0
  // 0x002e60a8: nop
  // 0x002e60ac: lui $a0, 0x0046
}

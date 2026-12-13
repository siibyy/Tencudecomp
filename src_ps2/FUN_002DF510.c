// Tenchu Wrath of Heaven PS2 - FUN_002DF510 size 64
int FUN_002DF510(){
  // 0x002df510: addiu $sp, $sp, -32
  // 0x002df514: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002df518: VU/COP2 0x7fb00000
  // 0x002df51c: lui $a0, 0x002e
  // 0x002df520: addiu $a0, $a0, -3248
  // 0x002df524: addiu $a1, $zero, 2048
  // 0x002df528: addiu $a2, $zero, 112
  // 0x002df52c: lui $a3, 0x0047
  // 0x002df530: addiu $a3, $a3, 25232
  // 0x002df534: jal 0x002e37c0
  // 0x002df538: nop
  // 0x002df53c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002df540: beq $s0, $zero, -> 0x002df5a4
  // 0x002df544: nop
  // 0x002df548: lui $v0, 0x002e
  // 0x002df54c: addiu $v0, $v0, -2816
}

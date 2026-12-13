// Tenchu Wrath of Heaven PS2 - FUN_0035EC70 size 64
int FUN_0035EC70(){
  // 0x0035ec70: addiu $sp, $sp, -32
  // 0x0035ec74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0035ec78: VU/COP2 0x7fb00000
  // 0x0035ec7c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0035ec80: lui $a0, 0x0036
  // 0x0035ec84: addiu $a0, $a0, -7200
  // 0x0035ec88: addiu $a1, $zero, 23000
  // 0x0035ec8c: addiu $a2, $zero, 3544
  // 0x0035ec90: lui $a3, 0x0047
  // 0x0035ec94: addiu $a3, $a3, 29552
  // 0x0035ec98: jal 0x002e37c0
  // 0x0035ec9c: nop
  // 0x0035eca0: beq $v0, $zero, -> 0x0035ed00
  // 0x0035eca4: nop
  // 0x0035eca8: lui $v1, 0x0036
  // 0x0035ecac: addiu $v1, $v1, -6192
}

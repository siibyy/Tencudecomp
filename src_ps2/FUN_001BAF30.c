// Tenchu Wrath of Heaven PS2 - FUN_001BAF30 size 64
int FUN_001BAF30(){
  // 0x001baf30: addiu $sp, $sp, -16
  // 0x001baf34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001baf38: unknown op=0x21 raw=0x87829004
  // 0x001baf3c: bne $v0, $zero, -> 0x001baf50
  // 0x001baf40: nop
  // 0x001baf44: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x001baf48: beq $zero, $zero, -> 0x001bafa4
  // 0x001baf4c: nop
  // 0x001baf50: lui $a0, 0x001c
  // 0x001baf54: addiu $a0, $a0, -20544
  // 0x001baf58: addiu $a1, $zero, 23000
  // 0x001baf5c: addiu $a2, $zero, 64
  // 0x001baf60: lui $a3, 0x0047
  // 0x001baf64: addiu $a3, $a3, -2400
  // 0x001baf68: jal 0x002e37c0
  // 0x001baf6c: nop
}

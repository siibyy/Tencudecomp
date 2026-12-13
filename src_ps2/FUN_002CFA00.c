// Tenchu Wrath of Heaven PS2 - FUN_002CFA00 size 64
int FUN_002CFA00(){
  // 0x002cfa00: addiu $sp, $sp, -32
  // 0x002cfa04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cfa08: andi $v0, $a1, 0x00ff
  // 0x002cfa0c: slti $at, $v0, 24
  // 0x002cfa10: bne $at, $zero, -> 0x002cfa24
  // 0x002cfa14: nop
  // 0x002cfa18: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002cfa1c: beq $zero, $zero, -> 0x002cfab8
  // 0x002cfa20: nop
  // 0x002cfa24: andi $v0, $a0, 0xffff
  // 0x002cfa28: slti $at, $v0, 3001
  // 0x002cfa2c: bne $at, $zero, -> 0x002cfa94
  // 0x002cfa30: nop
  // 0x002cfa34: slti $at, $v0, 4000
  // 0x002cfa38: beq $at, $zero, -> 0x002cfa68
  // 0x002cfa3c: nop
}

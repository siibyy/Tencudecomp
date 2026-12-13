// Tenchu Wrath of Heaven PS2 - FUN_002CECF0 size 64
int FUN_002CECF0(){
  // 0x002cecf0: addiu $sp, $sp, -144
  // 0x002cecf4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002cecf8: addiu $a0, $sp, 16
  // 0x002cecfc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002ced00: addiu $a2, $zero, 128
  // 0x002ced04: jal 0x00121cd8
  // 0x002ced08: nop
  // 0x002ced0c: addiu $v0, $zero, 816
  // 0x002ced10: unknown op=0x29 raw=0xa7a20010
  // 0x002ced14: sw $zero, 20($sp)
  // 0x002ced18: addiu $a0, $sp, 16
  // 0x002ced1c: jal 0x002ce6a0
  // 0x002ced20: nop
  // 0x002ced24: beq $v0, $zero, -> 0x002ced40
  // 0x002ced28: nop
  // 0x002ced2c: addiu $v0, $zero, 1
}

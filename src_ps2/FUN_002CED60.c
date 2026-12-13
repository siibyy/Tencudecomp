// Tenchu Wrath of Heaven PS2 - FUN_002CED60 size 64
int FUN_002CED60(){
  // 0x002ced60: addiu $sp, $sp, -144
  // 0x002ced64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ced68: addiu $a0, $sp, 16
  // 0x002ced6c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002ced70: addiu $a2, $zero, 128
  // 0x002ced74: jal 0x00121cd8
  // 0x002ced78: nop
  // 0x002ced7c: addiu $v0, $zero, 832
  // 0x002ced80: unknown op=0x29 raw=0xa7a20010
  // 0x002ced84: sw $zero, 20($sp)
  // 0x002ced88: addiu $a0, $sp, 16
  // 0x002ced8c: jal 0x002ce6a0
  // 0x002ced90: nop
  // 0x002ced94: beq $v0, $zero, -> 0x002cedb0
  // 0x002ced98: nop
  // 0x002ced9c: addiu $v0, $zero, 1
}

// Tenchu Wrath of Heaven PS2 - FUN_002CE480 size 64
int FUN_002CE480(){
  // 0x002ce480: addiu $sp, $sp, -16
  // 0x002ce484: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ce488: lw $v0, -27828($gp)
  // 0x002ce48c: beq $v0, $zero, -> 0x002ce4a4
  // 0x002ce490: nop
  // 0x002ce494: lw $a0, -27828($gp)
  // 0x002ce498: jal 0x0010cf70
  // 0x002ce49c: nop
  // 0x002ce4a0: sw $zero, -27828($gp)
  // 0x002ce4a4: addiu $v0, $zero, 1
  // 0x002ce4a8: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002ce4ac: addiu $sp, $sp, 16
  // 0x002ce4b0: jr $ra
  // 0x002ce4b4: nop
  // 0x002ce4b8: nop
  // 0x002ce4bc: nop
}

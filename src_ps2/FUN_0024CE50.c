// Tenchu Wrath of Heaven PS2 - FUN_0024CE50 size 64
int FUN_0024CE50(){
  // 0x0024ce50: addiu $sp, $sp, -16
  // 0x0024ce54: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024ce58: lui $at, 0x0183
  // 0x0024ce5c: lw $a0, 1792($at)
  // 0x0024ce60: jal 0x002e5390
  // 0x0024ce64: nop
  // 0x0024ce68: lui $at, 0x0183
  // 0x0024ce6c: lw $a0, 1796($at)
  // 0x0024ce70: jal 0x002e5390
  // 0x0024ce74: nop
  // 0x0024ce78: lui $at, 0x0183
  // 0x0024ce7c: lw $a0, 1800($at)
  // 0x0024ce80: beq $a0, $zero, -> 0x0024ce90
  // 0x0024ce84: nop
  // 0x0024ce88: jal 0x002e5390
  // 0x0024ce8c: nop
}

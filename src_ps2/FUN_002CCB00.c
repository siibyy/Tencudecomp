// Tenchu Wrath of Heaven PS2 - FUN_002CCB00 size 64
int FUN_002CCB00(){
  // 0x002ccb00: addiu $sp, $sp, -48
  // 0x002ccb04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002ccb08: VU/COP2 0x7fb10010
  // 0x002ccb0c: VU/COP2 0x7fb00000
  // 0x002ccb10: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002ccb14: addiu $s0, $zero, 1
  // 0x002ccb18: unknown op=0x25 raw=0x96230000
  // 0x002ccb1c: ori $v0, $zero, 0xffff
  // 0x002ccb20: bne $v1, $v0, -> 0x002ccb34
  // 0x002ccb24: nop
  // 0x002ccb28: daddu $v0, $s0, $zero // 64-bit PS2
  // 0x002ccb2c: beq $zero, $zero, -> 0x002ccb54
  // 0x002ccb30: nop
  // 0x002ccb34: nop
  // 0x002ccb38: andi $a0, $v1, 0xffff
  // 0x002ccb3c: jal 0x0025e890
}

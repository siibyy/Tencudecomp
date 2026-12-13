// Tenchu Wrath of Heaven PS2 - FUN_0012AB10 size 64
int FUN_0012AB10(){
  // 0x0012ab10: addiu $sp, $sp, -16
  // 0x0012ab14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0012ab18: jal 0x0012ab30
  // 0x0012ab1c: nop
  // 0x0012ab20: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x0012ab24: addiu $sp, $sp, 16
  // 0x0012ab28: jr $ra
  // 0x0012ab2c: nop
  // 0x0012ab30: addiu $sp, $sp, -32
  // 0x0012ab34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0012ab38: VU/COP2 0x7fb00000
  // 0x0012ab3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0012ab40: jal 0x0012aab0
  // 0x0012ab44: nop
  // 0x0012ab48: addiu $v1, $zero, 1
  // 0x0012ab4c: beq $v0, $v1, -> 0x0012ab60
}

// Tenchu Wrath of Heaven PS2 - FUN_00362E00 size 64
int FUN_00362E00(){
  // 0x00362e00: addiu $sp, $sp, -16
  // 0x00362e04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00362e08: lui $at, 0x0176
  // 0x00362e0c: unknown op=0x20 raw=0x8023d8f8
  // 0x00362e10: addiu $v0, $zero, 40
  // 0x00362e14: bne $v1, $v0, -> 0x00362e58
  // 0x00362e18: nop
  // 0x00362e1c: lw $a0, -31048($gp)
  // 0x00362e20: jal 0x002a4890
  // 0x00362e24: nop
  // 0x00362e28: addiu $v1, $zero, 2
  // 0x00362e2c: bne $v0, $v1, -> 0x00362e58
  // 0x00362e30: nop
  // 0x00362e34: addiu $a0, $zero, 30
  // 0x00362e38: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00362e3c: addiu $a2, $zero, 16
}

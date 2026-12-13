// Tenchu Wrath of Heaven PS2 - FUN_00116B10 size 64
int FUN_00116B10(){
  // 0x00116b10: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x00116b14: addiu $v1, $zero, 112
  // 0x00116b18: addiu $a0, $zero, 28
  // 0x00116b1c: MMI PS2 0x70c31818
  // 0x00116b20: unknown op=0x00 raw=0x00a42018
  // 0x00116b24: addiu $sp, $sp, -16
  // 0x00116b28: lui $v0, 0x0050
  // 0x00116b2c: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00116b30: addiu $v0, $v0, -7984
  // 0x00116b34: addu $a0, $a0, $v1
  // 0x00116b38: addu $v0, $v0, $a0
  // 0x00116b3c: lw $v1, 16($v0)
  // 0x00116b40: beq $v1, $zero, -> 0x00116b7c
  // 0x00116b44: addiu $v0, $zero, 99
  // 0x00116b48: jal 0x001169e0
  // 0x00116b4c: daddu $a0, $a2, $zero // 64-bit PS2
}

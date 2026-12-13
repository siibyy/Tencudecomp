// Tenchu Wrath of Heaven PS2 - FUN_00116C28 size 64
int FUN_00116C28(){
  // 0x00116c28: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x00116c2c: addiu $v1, $zero, 112
  // 0x00116c30: addiu $a0, $zero, 28
  // 0x00116c34: MMI PS2 0x70c31818
  // 0x00116c38: unknown op=0x00 raw=0x00a42018
  // 0x00116c3c: addiu $sp, $sp, -16
  // 0x00116c40: lui $v0, 0x0050
  // 0x00116c44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00116c48: addiu $v0, $v0, -7984
  // 0x00116c4c: addu $a0, $a0, $v1
  // 0x00116c50: addu $v0, $v0, $a0
  // 0x00116c54: lw $v1, 16($v0)
  // 0x00116c58: beq $v1, $zero, -> 0x00116c6c
  // 0x00116c5c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00116c60: jal 0x001169e0
  // 0x00116c64: daddu $a0, $a2, $zero // 64-bit PS2
}

// Tenchu Wrath of Heaven PS2 - FUN_00363A20 size 64
int FUN_00363A20(){
  // 0x00363a20: addiu $sp, $sp, -16
  // 0x00363a24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00363a28: lw $v1, -28328($gp)
  // 0x00363a2c: addiu $v0, $zero, 200
  // 0x00363a30: beq $v1, $v0, -> 0x00363a40
  // 0x00363a34: nop
  // 0x00363a38: beq $zero, $zero, -> 0x00363a98
  // 0x00363a3c: nop
  // 0x00363a40: lui $at, 0x0183
  // 0x00363a44: sw $zero, 1820($at)
  // 0x00363a48: lui $at, 0x0183
  // 0x00363a4c: sw $zero, 1816($at)
  // 0x00363a50: lui $at, 0x0183
  // 0x00363a54: sw $zero, 1828($at)
  // 0x00363a58: lui $v0, 0x0024
  // 0x00363a5c: addiu $v0, $v0, 29920
}

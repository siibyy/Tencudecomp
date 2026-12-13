// Tenchu Wrath of Heaven PS2 - FUN_002E7A20 size 64
int FUN_002E7A20(){
  // 0x002e7a20: addiu $sp, $sp, -16
  // 0x002e7a24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e7a28: addiu $a1, $zero, 1
  // 0x002e7a2c: jal 0x002b7130
  // 0x002e7a30: nop
  // 0x002e7a34: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x002e7a38: jal 0x0017d710
  // 0x002e7a3c: nop
  // 0x002e7a40: addiu $v1, $zero, 6
  // 0x002e7a44: sd $v1, 0($v0) // PS2 64-bit Store Doubleword
  // 0x002e7a48: ori $v1, $zero, 0xff00
  // 0x002e7a4c: unknown op=0x00 raw=0x00031c38
  // 0x002e7a50: sd $v1, 8($v0) // PS2 64-bit Store Doubleword
  // 0x002e7a54: lui $v1, 0x00ff
  // 0x002e7a58: unknown op=0x00 raw=0x0003203c
  // 0x002e7a5c: lui $v1, 0x7900
}

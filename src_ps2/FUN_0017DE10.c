// Tenchu Wrath of Heaven PS2 - FUN_0017DE10 size 64
int FUN_0017DE10(){
  // 0x0017de10: addiu $sp, $sp, -16
  // 0x0017de14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017de18: lui $a0, 0x0018
  // 0x0017de1c: addiu $a0, $a0, -8576
  // 0x0017de20: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0017de24: addiu $a2, $zero, 40
  // 0x0017de28: lui $a3, 0x0047
  // 0x0017de2c: addiu $a3, $a3, -3728
  // 0x0017de30: jal 0x002e37c0
  // 0x0017de34: nop
  // 0x0017de38: beq $v0, $zero, -> 0x0017de64
  // 0x0017de3c: nop
  // 0x0017de40: lui $at, 0x0050
  // 0x0017de44: unknown op=0x20 raw=0x80230e61
  // 0x0017de48: unknown op=0x28 raw=0xa0430020
  // 0x0017de4c: lui $at, 0x0050
}

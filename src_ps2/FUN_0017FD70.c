// Tenchu Wrath of Heaven PS2 - FUN_0017FD70 size 64
int FUN_0017FD70(){
  // 0x0017fd70: addiu $sp, $sp, -16
  // 0x0017fd74: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017fd78: lui $a0, 0x0018
  // 0x0017fd7c: addiu $a0, $a0, -544
  // 0x0017fd80: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0017fd84: addiu $a2, $zero, 40
  // 0x0017fd88: lui $a3, 0x0047
  // 0x0017fd8c: addiu $a3, $a3, -3672
  // 0x0017fd90: jal 0x002e37c0
  // 0x0017fd94: nop
  // 0x0017fd98: beq $v0, $zero, -> 0x0017fdc4
  // 0x0017fd9c: nop
  // 0x0017fda0: lui $at, 0x0050
  // 0x0017fda4: unknown op=0x20 raw=0x80230e61
  // 0x0017fda8: unknown op=0x28 raw=0xa0430020
  // 0x0017fdac: lui $at, 0x0050
}

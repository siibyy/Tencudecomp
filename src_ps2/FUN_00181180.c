// Tenchu Wrath of Heaven PS2 - FUN_00181180 size 64
int FUN_00181180(){
  // 0x00181180: addiu $sp, $sp, -16
  // 0x00181184: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00181188: lui $a0, 0x0018
  // 0x0018118c: addiu $a0, $a0, 4592
  // 0x00181190: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00181194: addiu $a2, $zero, 40
  // 0x00181198: lui $a3, 0x0047
  // 0x0018119c: addiu $a3, $a3, -3656
  // 0x001811a0: jal 0x002e37c0
  // 0x001811a4: nop
  // 0x001811a8: beq $v0, $zero, -> 0x001811d4
  // 0x001811ac: nop
  // 0x001811b0: lui $at, 0x0050
  // 0x001811b4: unknown op=0x20 raw=0x80230e61
  // 0x001811b8: unknown op=0x28 raw=0xa0430020
  // 0x001811bc: lui $at, 0x0050
}

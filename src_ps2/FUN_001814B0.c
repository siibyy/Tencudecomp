// Tenchu Wrath of Heaven PS2 - FUN_001814B0 size 64
int FUN_001814B0(){
  // 0x001814b0: addiu $sp, $sp, -16
  // 0x001814b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001814b8: lui $a0, 0x0018
  // 0x001814bc: addiu $a0, $a0, 5408
  // 0x001814c0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001814c4: addiu $a2, $zero, 40
  // 0x001814c8: lui $a3, 0x0047
  // 0x001814cc: addiu $a3, $a3, -3648
  // 0x001814d0: jal 0x002e37c0
  // 0x001814d4: nop
  // 0x001814d8: beq $v0, $zero, -> 0x00181504
  // 0x001814dc: nop
  // 0x001814e0: lui $at, 0x0050
  // 0x001814e4: unknown op=0x20 raw=0x80230e61
  // 0x001814e8: unknown op=0x28 raw=0xa0430020
  // 0x001814ec: lui $at, 0x0050
}

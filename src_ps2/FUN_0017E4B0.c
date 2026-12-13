// Tenchu Wrath of Heaven PS2 - FUN_0017E4B0 size 64
int FUN_0017E4B0(){
  // 0x0017e4b0: addiu $sp, $sp, -16
  // 0x0017e4b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017e4b8: lui $a0, 0x0018
  // 0x0017e4bc: addiu $a0, $a0, -6880
  // 0x0017e4c0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0017e4c4: addiu $a2, $zero, 40
  // 0x0017e4c8: lui $a3, 0x0047
  // 0x0017e4cc: addiu $a3, $a3, -3712
  // 0x0017e4d0: jal 0x002e37c0
  // 0x0017e4d4: nop
  // 0x0017e4d8: beq $v0, $zero, -> 0x0017e504
  // 0x0017e4dc: nop
  // 0x0017e4e0: lui $at, 0x0050
  // 0x0017e4e4: unknown op=0x20 raw=0x80230e61
  // 0x0017e4e8: unknown op=0x28 raw=0xa0430020
  // 0x0017e4ec: lui $at, 0x0050
}

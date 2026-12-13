// Tenchu Wrath of Heaven PS2 - FUN_0017F550 size 64
int FUN_0017F550(){
  // 0x0017f550: addiu $sp, $sp, -16
  // 0x0017f554: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017f558: lui $a0, 0x0018
  // 0x0017f55c: addiu $a0, $a0, -2624
  // 0x0017f560: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0017f564: addiu $a2, $zero, 40
  // 0x0017f568: lui $a3, 0x0047
  // 0x0017f56c: addiu $a3, $a3, -3688
  // 0x0017f570: jal 0x002e37c0
  // 0x0017f574: nop
  // 0x0017f578: beq $v0, $zero, -> 0x0017f5a4
  // 0x0017f57c: nop
  // 0x0017f580: lui $at, 0x0050
  // 0x0017f584: unknown op=0x20 raw=0x80230e61
  // 0x0017f588: unknown op=0x28 raw=0xa0430020
  // 0x0017f58c: lui $at, 0x0050
}

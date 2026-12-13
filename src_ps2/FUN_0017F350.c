// Tenchu Wrath of Heaven PS2 - FUN_0017F350 size 64
int FUN_0017F350(){
  // 0x0017f350: addiu $sp, $sp, -16
  // 0x0017f354: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017f358: lui $a0, 0x0018
  // 0x0017f35c: addiu $a0, $a0, -3136
  // 0x0017f360: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0017f364: addiu $a2, $zero, 40
  // 0x0017f368: lui $a3, 0x0047
  // 0x0017f36c: addiu $a3, $a3, -3696
  // 0x0017f370: jal 0x002e37c0
  // 0x0017f374: nop
  // 0x0017f378: beq $v0, $zero, -> 0x0017f3a4
  // 0x0017f37c: nop
  // 0x0017f380: lui $at, 0x0050
  // 0x0017f384: unknown op=0x20 raw=0x80230e61
  // 0x0017f388: unknown op=0x28 raw=0xa0430020
  // 0x0017f38c: lui $at, 0x0050
}

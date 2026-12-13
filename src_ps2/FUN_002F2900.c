// Tenchu Wrath of Heaven PS2 - FUN_002F2900 size 64
int FUN_002F2900(){
  // 0x002f2900: addiu $sp, $sp, -32
  // 0x002f2904: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002f2908: VU/COP2 0x7fb00000
  // 0x002f290c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002f2910: lui $a0, 0x002f
  // 0x002f2914: addiu $a0, $a0, 10608
  // 0x002f2918: addiu $a1, $zero, 31000
  // 0x002f291c: addiu $a2, $zero, 1088
  // 0x002f2920: lui $a3, 0x0047
  // 0x002f2924: addiu $a3, $a3, 25840
  // 0x002f2928: jal 0x002e37c0
  // 0x002f292c: nop
  // 0x002f2930: lui $at, 0x0187
  // 0x002f2934: unknown op=0x28 raw=0xa0202a39
  // 0x002f2938: lui $at, 0x0187
  // 0x002f293c: sw $zero, 10820($at)
}

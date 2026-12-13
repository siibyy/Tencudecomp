// Tenchu Wrath of Heaven PS2 - FUN_003522B0 size 64
int FUN_003522B0(){
  // 0x003522b0: addiu $sp, $sp, -32
  // 0x003522b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003522b8: VU/COP2 0x7fb00000
  // 0x003522bc: lui $a0, 0x0035
  // 0x003522c0: addiu $a0, $a0, 8624
  // 0x003522c4: addiu $a1, $zero, 23000
  // 0x003522c8: addiu $a2, $zero, 36
  // 0x003522cc: lui $a3, 0x0047
  // 0x003522d0: addiu $a3, $a3, 28960
  // 0x003522d4: jal 0x002e37c0
  // 0x003522d8: nop
  // 0x003522dc: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x003522e0: lui $v1, 0x0035
  // 0x003522e4: addiu $v1, $v1, 8736
  // 0x003522e8: sw $v1, 4($v0)
  // 0x003522ec: addiu $v1, $zero, 17
}

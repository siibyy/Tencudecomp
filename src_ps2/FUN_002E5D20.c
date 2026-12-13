// Tenchu Wrath of Heaven PS2 - FUN_002E5D20 size 64
int FUN_002E5D20(){
  // 0x002e5d20: lui $at, 0x0044
  // 0x002e5d24: lq $v1, 5008($at) // PS2 128-bit
  // 0x002e5d28: VU/COP2 0x7c830000
  // 0x002e5d2c: addiu $v1, $zero, 7
  // 0x002e5d30: sd $v1, 24($a0) // PS2 64-bit Store Doubleword
  // 0x002e5d34: lui $v1, 0x8000
  // 0x002e5d38: ori $v1, $v1, 0x1e06

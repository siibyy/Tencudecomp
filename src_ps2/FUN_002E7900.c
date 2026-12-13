// Tenchu Wrath of Heaven PS2 - FUN_002E7900 size 64
int FUN_002E7900(){
  // 0x002e7900: addiu $sp, $sp, -16
  // 0x002e7904: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e7908: jal 0x0017d6e0
  // 0x002e790c: nop
  // 0x002e7910: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x002e7914: lui $at, 0x004f
  // 0x002e7918: ld $v1, 20640($at) // PS2 64-bit Load Doubleword
  // 0x002e791c: sd $v1, 0($v0) // PS2 64-bit Store Doubleword
  // 0x002e7920: addiu $v1, $zero, 278
  // 0x002e7924: sd $v1, 8($v0) // PS2 64-bit Store Doubleword
  // 0x002e7928: lui $v1, 0x5050
  // 0x002e792c: ori $v1, $v1, 0x5050
  // 0x002e7930: sd $v1, 16($v0) // PS2 64-bit Store Doubleword
  // 0x002e7934: lui $v1, 0x0010
  // 0x002e7938: ori $v1, $v1, 0x0010
  // 0x002e793c: sd $v1, 24($v0) // PS2 64-bit Store Doubleword
}

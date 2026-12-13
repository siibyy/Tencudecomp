// Tenchu Wrath of Heaven PS2 - FUN_001D8490 size 64
int FUN_001D8490(){
  // 0x001d8490: addiu $sp, $sp, -16
  // 0x001d8494: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d8498: lui $a0, 0x001e
  // 0x001d849c: addiu $a0, $a0, -31296
  // 0x001d84a0: addiu $a1, $zero, 23000
  // 0x001d84a4: ori $a2, $zero, 0x9bf0
  // 0x001d84a8: lui $a3, 0x0047
  // 0x001d84ac: addiu $a3, $a3, -1904
  // 0x001d84b0: jal 0x002e37c0
  // 0x001d84b4: nop
  // 0x001d84b8: beq $v0, $zero, -> 0x001d85a4
  // 0x001d84bc: nop
  // 0x001d84c0: lui $v1, 0x001e
  // 0x001d84c4: addiu $v1, $v1, -31008
  // 0x001d84c8: sw $v1, 4($v0)
  // 0x001d84cc: addiu $v1, $zero, 17
}

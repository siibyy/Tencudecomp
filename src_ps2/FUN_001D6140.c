// Tenchu Wrath of Heaven PS2 - FUN_001D6140 size 64
int FUN_001D6140(){
  // 0x001d6140: addiu $sp, $sp, -16
  // 0x001d6144: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001d6148: lui $a0, 0x001d
  // 0x001d614c: addiu $a0, $a0, 25040
  // 0x001d6150: addiu $a1, $zero, 23000
  // 0x001d6154: addiu $a2, $zero, 2208
  // 0x001d6158: lui $a3, 0x0047
  // 0x001d615c: addiu $a3, $a3, -1944
  // 0x001d6160: jal 0x002e37c0
  // 0x001d6164: nop
  // 0x001d6168: beq $v0, $zero, -> 0x001d61b4
  // 0x001d616c: nop
  // 0x001d6170: lui $v1, 0x001d
  // 0x001d6174: addiu $v1, $v1, 25920
  // 0x001d6178: sw $v1, 4($v0)
  // 0x001d617c: addiu $v1, $zero, 17
}

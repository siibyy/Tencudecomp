// Tenchu Wrath of Heaven PS2 - FUN_001BF140 size 64
int FUN_001BF140(){
  // 0x001bf140: addiu $sp, $sp, -16
  // 0x001bf144: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001bf148: lui $a0, 0x001c
  // 0x001bf14c: addiu $a0, $a0, -3648
  // 0x001bf150: addiu $a1, $zero, 23000
  // 0x001bf154: addiu $a2, $zero, 8640
  // 0x001bf158: lui $a3, 0x0047
  // 0x001bf15c: addiu $a3, $a3, -2344
  // 0x001bf160: jal 0x002e37c0
  // 0x001bf164: nop
  // 0x001bf168: beq $v0, $zero, -> 0x001bf1ac
  // 0x001bf16c: nop
  // 0x001bf170: lui $v1, 0x001c
  // 0x001bf174: addiu $v1, $v1, -2896
  // 0x001bf178: sw $v1, 4($v0)
  // 0x001bf17c: addiu $v1, $zero, 17
}

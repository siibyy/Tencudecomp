// Tenchu Wrath of Heaven PS2 - FUN_00368FC0 size 64
int FUN_00368FC0(){
  // 0x00368fc0: addiu $sp, $sp, -16
  // 0x00368fc4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00368fc8: lui $a0, 0x0037
  // 0x00368fcc: addiu $a0, $a0, -28608
  // 0x00368fd0: addiu $a1, $zero, 23000
  // 0x00368fd4: addiu $a2, $zero, 48
  // 0x00368fd8: lui $a3, 0x0047
  // 0x00368fdc: addiu $a3, $a3, 29704
  // 0x00368fe0: jal 0x002e37c0
  // 0x00368fe4: nop
  // 0x00368fe8: beq $v0, $zero, -> 0x00369010
  // 0x00368fec: nop
  // 0x00368ff0: lui $v1, 0x0037
  // 0x00368ff4: addiu $v1, $v1, -28384
  // 0x00368ff8: sw $v1, 4($v0)
  // 0x00368ffc: addiu $v1, $zero, 17
}

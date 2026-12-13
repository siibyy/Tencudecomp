// Tenchu Wrath of Heaven PS2 - FUN_00368170 size 64
int FUN_00368170(){
  // 0x00368170: addiu $sp, $sp, -16
  // 0x00368174: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00368178: lui $a0, 0x0037
  // 0x0036817c: addiu $a0, $a0, -32304
  // 0x00368180: addiu $a1, $zero, 23000
  // 0x00368184: addiu $a2, $zero, 44
  // 0x00368188: lui $a3, 0x0047
  // 0x0036818c: addiu $a3, $a3, 29704
  // 0x00368190: jal 0x002e37c0
  // 0x00368194: nop
  // 0x00368198: beq $v0, $zero, -> 0x003681bc
  // 0x0036819c: nop
  // 0x003681a0: lui $v1, 0x0037
  // 0x003681a4: addiu $v1, $v1, -32096
  // 0x003681a8: sw $v1, 4($v0)
  // 0x003681ac: addiu $v1, $zero, 17
}

// Tenchu Wrath of Heaven PS2 - FUN_0035AA10 size 64
int FUN_0035AA10(){
  // 0x0035aa10: addiu $sp, $sp, -32
  // 0x0035aa14: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0035aa18: VU/COP2 0x7fb00000
  // 0x0035aa1c: lui $a0, 0x0036
  // 0x0035aa20: addiu $a0, $a0, -24256
  // 0x0035aa24: addiu $a1, $zero, 23000
  // 0x0035aa28: addiu $a2, $zero, 40
  // 0x0035aa2c: lui $a3, 0x0047
  // 0x0035aa30: addiu $a3, $a3, 29424
  // 0x0035aa34: jal 0x002e37c0
  // 0x0035aa38: nop
  // 0x0035aa3c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0035aa40: lui $v1, 0x0036
  // 0x0035aa44: addiu $v1, $v1, -23872
  // 0x0035aa48: sw $v1, 4($v0)
  // 0x0035aa4c: addiu $v1, $zero, 17
}

// Tenchu Wrath of Heaven PS2 - FUN_00193200 size 64
int FUN_00193200(){
  // 0x00193200: addiu $sp, $sp, -32
  // 0x00193204: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00193208: VU/COP2 0x7fb00000
  // 0x0019320c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00193210: lui $a0, 0x0019
  // 0x00193214: addiu $a0, $a0, 12912
  // 0x00193218: addiu $a1, $zero, 23000
  // 0x0019321c: addiu $a2, $zero, 48
  // 0x00193220: lui $a3, 0x0047
  // 0x00193224: addiu $a3, $a3, -3312
  // 0x00193228: jal 0x002e37c0
  // 0x0019322c: nop
  // 0x00193230: beq $v0, $zero, -> 0x00193254
  // 0x00193234: nop
  // 0x00193238: lui $v1, 0x0019
  // 0x0019323c: addiu $v1, $v1, 13120
}

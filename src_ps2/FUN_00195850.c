// Tenchu Wrath of Heaven PS2 - FUN_00195850 size 64
int FUN_00195850(){
  // 0x00195850: addiu $sp, $sp, -32
  // 0x00195854: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00195858: VU/COP2 0x7fb00000
  // 0x0019585c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00195860: lui $a0, 0x0019
  // 0x00195864: addiu $a0, $a0, 22720
  // 0x00195868: addiu $a1, $zero, 23000
  // 0x0019586c: addiu $a2, $zero, 48
  // 0x00195870: lui $a3, 0x0047
  // 0x00195874: addiu $a3, $a3, -3280
  // 0x00195878: jal 0x002e37c0
  // 0x0019587c: nop
  // 0x00195880: beq $v0, $zero, -> 0x001958a4
  // 0x00195884: nop
  // 0x00195888: lui $v1, 0x0019
  // 0x0019588c: addiu $v1, $v1, 23392
}

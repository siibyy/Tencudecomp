// Tenchu Wrath of Heaven PS2 - FUN_00231590 size 64
int FUN_00231590(){
  // 0x00231590: addiu $sp, $sp, -32
  // 0x00231594: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00231598: VU/COP2 0x7fb00000
  // 0x0023159c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002315a0: lui $a0, 0x0023
  // 0x002315a4: addiu $a0, $a0, 5712
  // 0x002315a8: addiu $a1, $zero, 23000
  // 0x002315ac: addiu $a2, $zero, 1524
  // 0x002315b0: lui $a3, 0x0047
  // 0x002315b4: addiu $a3, $a3, 1376
  // 0x002315b8: jal 0x002e37c0
  // 0x002315bc: nop
  // 0x002315c0: beq $v0, $zero, -> 0x00231630
  // 0x002315c4: nop
  // 0x002315c8: lui $v1, 0x0023
  // 0x002315cc: addiu $v1, $v1, 6960
}

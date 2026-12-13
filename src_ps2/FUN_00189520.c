// Tenchu Wrath of Heaven PS2 - FUN_00189520 size 64
int FUN_00189520(){
  // 0x00189520: addiu $sp, $sp, -32
  // 0x00189524: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00189528: VU/COP2 0x7fb00000
  // 0x0018952c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00189530: lui $a0, 0x0019
  // 0x00189534: addiu $a0, $a0, -27184
  // 0x00189538: addiu $a1, $zero, 23000
  // 0x0018953c: addiu $a2, $zero, 1344
  // 0x00189540: lui $a3, 0x0047
  // 0x00189544: addiu $a3, $a3, -3504
  // 0x00189548: jal 0x002e37c0
  // 0x0018954c: nop
  // 0x00189550: beq $v0, $zero, -> 0x001895b4
  // 0x00189554: nop
  // 0x00189558: lui $v1, 0x0019
  // 0x0018955c: addiu $v1, $v1, -26160
}

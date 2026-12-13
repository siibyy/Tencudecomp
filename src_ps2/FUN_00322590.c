// Tenchu Wrath of Heaven PS2 - FUN_00322590 size 64
int FUN_00322590(){
  // 0x00322590: addiu $sp, $sp, -48
  // 0x00322594: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00322598: VU/COP2 0x7fb10010
  // 0x0032259c: VU/COP2 0x7fb00000
  // 0x003225a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003225a4: lui $a0, 0x0032
  // 0x003225a8: addiu $a0, $a0, 8896
  // 0x003225ac: addiu $a1, $zero, 9300
  // 0x003225b0: addiu $a2, $zero, 208
  // 0x003225b4: lui $a3, 0x0047
  // 0x003225b8: addiu $a3, $a3, 28376
  // 0x003225bc: jal 0x002e37c0
  // 0x003225c0: nop
  // 0x003225c4: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x003225c8: beq $s0, $zero, -> 0x003226c0
  // 0x003225cc: nop
}

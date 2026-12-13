// Tenchu Wrath of Heaven PS2 - FUN_0032A290 size 64
int FUN_0032A290(){
  // 0x0032a290: addiu $sp, $sp, -80
  // 0x0032a294: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0032a298: VU/COP2 0x7fb30030
  // 0x0032a29c: VU/COP2 0x7fb20020
  // 0x0032a2a0: VU/COP2 0x7fb10010
  // 0x0032a2a4: VU/COP2 0x7fb00000
  // 0x0032a2a8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0032a2ac: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0032a2b0: addiu $s0, $zero, 1
  // 0x0032a2b4: unknown op=0x21 raw=0x84a30028
  // 0x0032a2b8: beq $v1, $zero, -> 0x0032a3f8
  // 0x0032a2bc: nop
  // 0x0032a2c0: addiu $a0, $zero, 6
  // 0x0032a2c4: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0032a2c8: jal 0x00240520
  // 0x0032a2cc: nop
}

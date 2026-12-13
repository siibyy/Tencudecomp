// Tenchu Wrath of Heaven PS2 - FUN_003148C0 size 64
int FUN_003148C0(){
  // 0x003148c0: addiu $sp, $sp, -112
  // 0x003148c4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x003148c8: VU/COP2 0x7fb50050
  // 0x003148cc: VU/COP2 0x7fb40040
  // 0x003148d0: VU/COP2 0x7fb30030
  // 0x003148d4: VU/COP2 0x7fb20020
  // 0x003148d8: VU/COP2 0x7fb10010
  // 0x003148dc: VU/COP2 0x7fb00000
  // 0x003148e0: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x003148e4: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x003148e8: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x003148ec: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x003148f0: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x003148f4: addiu $v0, $zero, 10018
  // 0x003148f8: beq $s3, $v0, -> 0x00314910
  // 0x003148fc: nop
}

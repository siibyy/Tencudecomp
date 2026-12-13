// Tenchu Wrath of Heaven PS2 - FUN_0012B540 size 64
int FUN_0012B540(){
  // 0x0012b540: addiu $sp, $sp, -96
  // 0x0012b544: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0012b548: VU/COP2 0x7fb40040
  // 0x0012b54c: VU/COP2 0x7fb30030
  // 0x0012b550: VU/COP2 0x7fb20020
  // 0x0012b554: VU/COP2 0x7fb10010
  // 0x0012b558: VU/COP2 0x7fb00000
  // 0x0012b55c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0012b560: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0012b564: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0012b568: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x0012b56c: daddu $s0, $t0, $zero // 64-bit PS2
  // 0x0012b570: jal 0x0012aab0
  // 0x0012b574: nop
  // 0x0012b578: beq $v0, $zero, -> 0x0012b6f0
  // 0x0012b57c: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_001AB550 size 64
int FUN_001AB550(){
  // 0x001ab550: addiu $sp, $sp, -160
  // 0x001ab554: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x001ab558: VU/COP2 0x7fb70070
  // 0x001ab55c: VU/COP2 0x7fb60060
  // 0x001ab560: VU/COP2 0x7fb50050
  // 0x001ab564: VU/COP2 0x7fb40040
  // 0x001ab568: VU/COP2 0x7fb30030
  // 0x001ab56c: VU/COP2 0x7fb20020
  // 0x001ab570: VU/COP2 0x7fb10010
  // 0x001ab574: VU/COP2 0x7fb00000
  // 0x001ab578: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x001ab57c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x001ab580: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001ab584: beq $zero, $zero, -> 0x001ab85c
  // 0x001ab588: nop
  // 0x001ab58c: sll $v0, $s0, 1
}

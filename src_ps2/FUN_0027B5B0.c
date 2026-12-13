// Tenchu Wrath of Heaven PS2 - FUN_0027B5B0 size 64
int FUN_0027B5B0(){
  // 0x0027b5b0: addiu $sp, $sp, -32
  // 0x0027b5b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0027b5b8: VU/COP2 0x7fb00000
  // 0x0027b5bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0027b5c0: unknown op=0x21 raw=0x848202f2
  // 0x0027b5c4: beq $v0, $zero, -> 0x0027b5d4
  // 0x0027b5c8: nop
  // 0x0027b5cc: beq $zero, $zero, -> 0x0027b648
  // 0x0027b5d0: nop
  // 0x0027b5d4: jal 0x0023c670
  // 0x0027b5d8: nop
  // 0x0027b5dc: addiu $a0, $s0, 160
  // 0x0027b5e0: addiu $a1, $zero, 1
  // 0x0027b5e4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0027b5e8: jal 0x002e9400
  // 0x0027b5ec: nop
}

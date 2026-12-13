// Tenchu Wrath of Heaven PS2 - FUN_001B5770 size 64
int FUN_001B5770(){
  // 0x001b5770: addiu $sp, $sp, -32
  // 0x001b5774: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b5778: VU/COP2 0x7fb00000
  // 0x001b577c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b5780: lui $a0, 0x001b
  // 0x001b5784: addiu $a0, $a0, 22496
  // 0x001b5788: addiu $a1, $zero, 23000
  // 0x001b578c: addiu $a2, $zero, 112
  // 0x001b5790: lui $a3, 0x0047
  // 0x001b5794: addiu $a3, $a3, -2568
  // 0x001b5798: jal 0x002e37c0
  // 0x001b579c: nop
  // 0x001b57a0: beq $v0, $zero, -> 0x001b57c8
  // 0x001b57a4: nop
  // 0x001b57a8: lui $v1, 0x001b
  // 0x001b57ac: addiu $v1, $v1, 23728
}

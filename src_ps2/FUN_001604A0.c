// Tenchu Wrath of Heaven PS2 - FUN_001604A0 size 64
int FUN_001604A0(){
  // 0x001604a0: addiu $sp, $sp, -48
  // 0x001604a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001604a8: VU/COP2 0x7fb10010
  // 0x001604ac: VU/COP2 0x7fb00000
  // 0x001604b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001604b4: addiu $s0, $s1, 1744
  // 0x001604b8: unknown op=0x21 raw=0x848302f2
  // 0x001604bc: unknown op=0x0b raw=0x2c610006
  // 0x001604c0: beq $at, $zero, -> 0x00160a28
  // 0x001604c4: nop
  // 0x001604c8: lui $a1, 0x0047
  // 0x001604cc: addiu $a1, $a1, -5056
  // 0x001604d0: sll $v1, $v1, 2
  // 0x001604d4: addu $v1, $v1, $a1
  // 0x001604d8: lw $v1, 0($v1)
  // 0x001604dc: jr $v1
}

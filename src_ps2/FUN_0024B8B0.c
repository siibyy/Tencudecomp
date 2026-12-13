// Tenchu Wrath of Heaven PS2 - FUN_0024B8B0 size 64
int FUN_0024B8B0(){
  // 0x0024b8b0: addiu $sp, $sp, -16
  // 0x0024b8b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024b8b8: lui $at, 0x0176
  // 0x0024b8bc: unknown op=0x20 raw=0x8025d932
  // 0x0024b8c0: unknown op=0x0b raw=0x2ca1000c
  // 0x0024b8c4: beq $at, $zero, -> 0x0024bdd0
  // 0x0024b8c8: nop
  // 0x0024b8cc: lui $v1, 0x0047
  // 0x0024b8d0: addiu $v1, $v1, 2352
  // 0x0024b8d4: sll $v0, $a1, 2
  // 0x0024b8d8: addu $v0, $v0, $v1
  // 0x0024b8dc: lw $v0, 0($v0)
  // 0x0024b8e0: jr $v0
  // 0x0024b8e4: nop
  // 0x0024b8e8: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0024b8ec: jal 0x0010d1e0
}

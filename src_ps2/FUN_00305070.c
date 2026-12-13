// Tenchu Wrath of Heaven PS2 - FUN_00305070 size 64
int FUN_00305070(){
  // 0x00305070: addiu $sp, $sp, -64
  // 0x00305074: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00305078: VU/COP2 0x7fb10010
  // 0x0030507c: VU/COP2 0x7fb00000
  // 0x00305080: lui $v1, 0x0045
  // 0x00305084: addiu $v1, $v1, -31248
  // 0x00305088: addiu $a0, $sp, 48
  // 0x0030508c: lq $v1, 0($v1) // PS2 128-bit
  // 0x00305090: VU/COP2 0x7c830000
  // 0x00305094: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00305098: beq $zero, $zero, -> 0x003056d8
  // 0x0030509c: nop
  // 0x003050a0: sll $v0, $s0, 3
  // 0x003050a4: addu $v0, $v0, $s0
  // 0x003050a8: sll $a0, $v0, 6
  // 0x003050ac: lui $v0, 0x0187
}

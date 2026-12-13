// Tenchu Wrath of Heaven PS2 - FUN_00240090 size 64
int FUN_00240090(){
  // 0x00240090: addiu $sp, $sp, -16
  // 0x00240094: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00240098: daddu $a3, $a1, $zero // 64-bit PS2
  // 0x0024009c: addiu $v0, $zero, 100
  // 0x002400a0: bne $a0, $v0, -> 0x002400c0
  // 0x002400a4: nop
  // 0x002400a8: lui $a0, 0x003c
  // 0x002400ac: addiu $a0, $a0, -21888
  // 0x002400b0: addiu $v0, $zero, 29
  // 0x002400b4: unknown op=0x29 raw=0xa4820018
  // 0x002400b8: beq $zero, $zero, -> 0x0024014c
  // 0x002400bc: nop
  // 0x002400c0: addiu $v0, $zero, 200
  // 0x002400c4: bne $a0, $v0, -> 0x002400dc
  // 0x002400c8: nop
  // 0x002400cc: lui $a0, 0x0059
}

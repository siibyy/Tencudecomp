// Tenchu Wrath of Heaven PS2 - FUN_00251C00 size 64
int FUN_00251C00(){
  // 0x00251c00: addiu $sp, $sp, -16
  // 0x00251c04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00251c08: lui $at, 0x0176
  // 0x00251c0c: unknown op=0x20 raw=0x8023d8f8
  // 0x00251c10: addiu $v0, $zero, 41
  // 0x00251c14: beq $v1, $v0, -> 0x00251c24
  // 0x00251c18: nop
  // 0x00251c1c: beq $zero, $zero, -> 0x00251ca0
  // 0x00251c20: nop
  // 0x00251c24: lui $at, 0x0164
  // 0x00251c28: unknown op=0x25 raw=0x9422a440
  // 0x00251c2c: bne $v0, $zero, -> 0x00251c50
  // 0x00251c30: nop
  // 0x00251c34: bne $v0, $zero, -> 0x00251ca0
  // 0x00251c38: nop
  // 0x00251c3c: lui $at, 0x0050
}

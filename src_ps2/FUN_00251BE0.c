// Tenchu Wrath of Heaven PS2 - FUN_00251BE0 size 64
int FUN_00251BE0(){
  // 0x00251be0: lui $at, 0x0050
  // 0x00251be4: unknown op=0x20 raw=0x80220e61
  // 0x00251be8: unknown op=0x0e raw=0x38420002
  // 0x00251bec: unknown op=0x0b raw=0x2c420001
  // 0x00251bf0: jr $ra
  // 0x00251bf4: nop
  // 0x00251bf8: nop
  // 0x00251bfc: nop
  // 0x00251c00: addiu $sp, $sp, -16
  // 0x00251c04: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00251c08: lui $at, 0x0176
  // 0x00251c0c: unknown op=0x20 raw=0x8023d8f8
  // 0x00251c10: addiu $v0, $zero, 41
  // 0x00251c14: beq $v1, $v0, -> 0x00251c24
  // 0x00251c18: nop
  // 0x00251c1c: beq $zero, $zero, -> 0x00251ca0
}

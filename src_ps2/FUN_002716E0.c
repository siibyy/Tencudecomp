// Tenchu Wrath of Heaven PS2 - FUN_002716E0 size 64
int FUN_002716E0(){
  // 0x002716e0: addiu $sp, $sp, -16
  // 0x002716e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002716e8: lw $v1, -28756($gp)
  // 0x002716ec: lui $v0, 0x0200
  // 0x002716f0: unknown op=0x00 raw=0x00621024
  // 0x002716f4: beq $v0, $zero, -> 0x00271708
  // 0x002716f8: nop
  // 0x002716fc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00271700: beq $zero, $zero, -> 0x002718bc
  // 0x00271704: nop
  // 0x00271708: lui $v0, 0x0400
  // 0x0027170c: unknown op=0x00 raw=0x00621024
  // 0x00271710: beq $v0, $zero, -> 0x00271724
  // 0x00271714: nop
  // 0x00271718: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0027171c: beq $zero, $zero, -> 0x002718bc
}

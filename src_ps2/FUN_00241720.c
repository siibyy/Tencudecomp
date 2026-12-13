// Tenchu Wrath of Heaven PS2 - FUN_00241720 size 64
int FUN_00241720(){
  // 0x00241720: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00241724: lui $v1, 0x0001
  // 0x00241728: ori $v1, $v1, 0x0480
  // 0x0024172c: slt $at, $v1, $a3 // 1 kalau rs < rt
  // 0x00241730: beq $at, $zero, -> 0x002417dc
  // 0x00241734: nop
  // 0x00241738: lui $v1, 0x3ee4
  // 0x0024173c: ori $v1, $v1, 0xf99d
  // 0x00241740: mult $v1, $a3
  // 0x00241744: srl $a3, $a3, 31
  // 0x00241748: nop
  // 0x0024174c: mfhi $v1

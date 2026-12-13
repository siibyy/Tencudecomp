// Tenchu Wrath of Heaven PS2 - FUN_00241720 size 64
int FUN_00241720(){
  // 0x00241720: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00241724: lui $v1, 0x0001
  // 0x00241728: ori $v1, $v1, 0x0480
  // 0x0024172c: unknown op=0x00 raw=0x0067082a
  // 0x00241730: beq $at, $zero, -> 0x002417dc
  // 0x00241734: nop
  // 0x00241738: lui $v1, 0x3ee4
  // 0x0024173c: ori $v1, $v1, 0xf99d
  // 0x00241740: unknown op=0x00 raw=0x00670018
  // 0x00241744: srl $a3, $a3, 31
  // 0x00241748: nop
  // 0x0024174c: unknown op=0x00 raw=0x00001810
  // 0x00241750: unknown op=0x00 raw=0x00031b83
  // 0x00241754: addu $v1, $v1, $a3
  // 0x00241758: addiu $t3, $v1, 1
  // 0x0024175c: daddu $t2, $zero, $zero // 64-bit PS2
}

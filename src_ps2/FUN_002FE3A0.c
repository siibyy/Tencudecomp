// Tenchu Wrath of Heaven PS2 - FUN_002FE3A0 size 64
int FUN_002FE3A0(){
  // 0x002fe3a0: addiu $sp, $sp, -32
  // 0x002fe3a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fe3a8: VU/COP2 0x7fb00000
  // 0x002fe3ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fe3b0: jal 0x002fe280
  // 0x002fe3b4: nop
  // 0x002fe3b8: unknown op=0x00 raw=0x00401026
  // 0x002fe3bc: unknown op=0x0b raw=0x2c420001
  // 0x002fe3c0: beq $v0, $zero, -> 0x002fe3d8
  // 0x002fe3c4: nop
  // 0x002fe3c8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002fe3cc: jal 0x0010b290
  // 0x002fe3d0: nop
  // 0x002fe3d4: unknown op=0x00 raw=0x0002102b
  // 0x002fe3d8: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x002fe3dc: lq $s0, 0($sp) // PS2 128-bit
}

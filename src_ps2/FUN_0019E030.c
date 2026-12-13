// Tenchu Wrath of Heaven PS2 - FUN_0019E030 size 64
int FUN_0019E030(){
  // 0x0019e030: addiu $sp, $sp, -48
  // 0x0019e034: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0019e038: VU/COP2 0x7fb10010
  // 0x0019e03c: VU/COP2 0x7fb00000
  // 0x0019e040: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0019e044: lw $v1, -28756($gp)
  // 0x0019e048: lui $v0, 0x0400
  // 0x0019e04c: unknown op=0x00 raw=0x00621024
  // 0x0019e050: beq $v0, $zero, -> 0x0019e064
  // 0x0019e054: nop
  // 0x0019e058: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0019e05c: beq $zero, $zero, -> 0x0019e138
  // 0x0019e060: nop
  // 0x0019e064: lui $a0, 0x001a
  // 0x0019e068: addiu $a0, $a0, -7856
  // 0x0019e06c: addiu $a1, $zero, 23000
}

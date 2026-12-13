// Tenchu Wrath of Heaven PS2 - FUN_001C9260 size 64
int FUN_001C9260(){
  // 0x001c9260: addiu $sp, $sp, -32
  // 0x001c9264: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001c9268: VU/COP2 0x7fb00000
  // 0x001c926c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001c9270: lw $a1, -28756($gp)
  // 0x001c9274: lui $v1, 0x0400
  // 0x001c9278: unknown op=0x00 raw=0x00a31824
  // 0x001c927c: bne $v1, $zero, -> 0x001c9300
  // 0x001c9280: nop
  // 0x001c9284: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x001c9288: jal 0x0017c150
  // 0x001c928c: nop
  // 0x001c9290: bne $v0, $zero, -> 0x001c9300
  // 0x001c9294: nop
  // 0x001c9298: unknown op=0x21 raw=0x87849004
  // 0x001c929c: addiu $v1, $zero, 1
}

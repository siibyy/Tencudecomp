// Tenchu Wrath of Heaven PS2 - FUN_002FEA20 size 64
int FUN_002FEA20(){
  // 0x002fea20: addiu $sp, $sp, -48
  // 0x002fea24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002fea28: VU/COP2 0x7fb10010
  // 0x002fea2c: VU/COP2 0x7fb00000
  // 0x002fea30: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fea34: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x002fea38: jal 0x002fe960
  // 0x002fea3c: nop
  // 0x002fea40: bne $v0, $zero, -> 0x002fea70
  // 0x002fea44: nop
  // 0x002fea48: lw $v1, 8($s0)
  // 0x002fea4c: sll $v0, $v1, 4
  // 0x002fea50: unknown op=0x00 raw=0x00431823
  // 0x002fea54: sll $v0, $v1, 3
  // 0x002fea58: addu $v1, $v1, $v0
  // 0x002fea5c: sll $v0, $v1, 2
}

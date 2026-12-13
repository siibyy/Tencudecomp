// Tenchu Wrath of Heaven PS2 - FUN_001B0270 size 64
int FUN_001B0270(){
  // 0x001b0270: addiu $sp, $sp, -48
  // 0x001b0274: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b0278: VU/COP2 0x7fb10010
  // 0x001b027c: VU/COP2 0x7fb00000
  // 0x001b0280: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001b0284: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001b0288: unknown op=0x21 raw=0x84a300f8
  // 0x001b028c: beq $v1, $zero, -> 0x001b0320
  // 0x001b0290: nop
  // 0x001b0294: lw $a0, -28464($gp)
  // 0x001b0298: jal 0x002b5e30
  // 0x001b029c: nop
  // 0x001b02a0: sw $v0, -28464($gp)
  // 0x001b02a4: lw $a0, -28464($gp)
  // 0x001b02a8: addiu $a1, $zero, 1
  // 0x001b02ac: daddu $a2, $zero, $zero // 64-bit PS2
}

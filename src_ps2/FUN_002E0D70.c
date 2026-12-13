// Tenchu Wrath of Heaven PS2 - FUN_002E0D70 size 64
int FUN_002E0D70(){
  // 0x002e0d70: addiu $sp, $sp, -80
  // 0x002e0d74: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002e0d78: VU/COP2 0x7fb20020
  // 0x002e0d7c: VU/COP2 0x7fb10010
  // 0x002e0d80: VU/COP2 0x7fb00000
  // 0x002e0d84: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002e0d88: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002e0d8c: lw $a0, -28756($gp)
  // 0x002e0d90: lui $v1, 0x0400
  // 0x002e0d94: unknown op=0x00 raw=0x00831824
  // 0x002e0d98: bne $v1, $zero, -> 0x002e0eac
  // 0x002e0d9c: nop
  // 0x002e0da0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002e0da4: beq $zero, $zero, -> 0x002e0e9c
  // 0x002e0da8: nop
  // 0x002e0dac: jal 0x001515a0
}

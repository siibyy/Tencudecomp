// Tenchu Wrath of Heaven PS2 - FUN_002244A0 size 64
int FUN_002244A0(){
  // 0x002244a0: addiu $sp, $sp, -576
  // 0x002244a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002244a8: VU/COP2 0x7fb10010
  // 0x002244ac: VU/COP2 0x7fb00000
  // 0x002244b0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002244b4: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002244b8: unknown op=0x28 raw=0xa3a0023f
  // 0x002244bc: lw $v1, -28968($gp)
  // 0x002244c0: lw $v0, -28980($gp)
  // 0x002244c4: or $v0, $v1, $v0
  // 0x002244c8: beq $v0, $zero, -> 0x002244dc
  // 0x002244cc: nop
  // 0x002244d0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002244d4: beq $zero, $zero, -> 0x00224568
  // 0x002244d8: nop
  // 0x002244dc: addiu $a1, $sp, 48
}

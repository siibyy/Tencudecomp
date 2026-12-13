// Tenchu Wrath of Heaven PS2 - FUN_001CDA00 size 64
int FUN_001CDA00(){
  // 0x001cda00: addiu $sp, $sp, -224
  // 0x001cda04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001cda08: VU/COP2 0x7fb10010
  // 0x001cda0c: VU/COP2 0x7fb00000
  // 0x001cda10: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001cda14: unknown op=0x21 raw=0x84a300fc
  // 0x001cda18: beq $v1, $zero, -> 0x001cdb7c
  // 0x001cda1c: nop
  // 0x001cda20: lw $v1, -28608($gp)
  // 0x001cda24: addiu $v1, $v1, 112
  // 0x001cda28: unknown op=0x36 raw=0xd8640000
  // 0x001cda2c: unknown op=0x36 raw=0xd8650010
  // 0x001cda30: unknown op=0x36 raw=0xd8660020
  // 0x001cda34: unknown op=0x36 raw=0xd8670030
  // 0x001cda38: addiu $v1, $zero, 320
  // 0x001cda3c: sw $v1, 192($sp)
}

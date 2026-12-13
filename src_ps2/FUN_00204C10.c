// Tenchu Wrath of Heaven PS2 - FUN_00204C10 size 64
int FUN_00204C10(){
  // 0x00204c10: addiu $sp, $sp, -64
  // 0x00204c14: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00204c18: VU/COP2 0x7fb10010
  // 0x00204c1c: VU/COP2 0x7fb00000
  // 0x00204c20: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00204c24: lui $v0, 0x40a0
  // 0x00204c28: sw $v0, 76($a0)
  // 0x00204c2c: sw $zero, 148($a0)
  // 0x00204c30: lw $s0, 1156($a0)
  // 0x00204c34: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00204c38: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x00204c3c: jal 0x002367a0
  // 0x00204c40: nop
  // 0x00204c44: unknown op=0x28 raw=0xa20006f4
  // 0x00204c48: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00204c4c: unknown op=0x11 raw=0x46000306
}

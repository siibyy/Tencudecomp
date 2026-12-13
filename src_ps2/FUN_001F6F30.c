// Tenchu Wrath of Heaven PS2 - FUN_001F6F30 size 64
int FUN_001F6F30(){
  // 0x001f6f30: addiu $sp, $sp, -64
  // 0x001f6f34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001f6f38: VU/COP2 0x7fb10010
  // 0x001f6f3c: VU/COP2 0x7fb00000
  // 0x001f6f40: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001f6f44: lui $v0, 0x4120
  // 0x001f6f48: sw $v0, 76($a0)
  // 0x001f6f4c: sw $zero, 148($a0)
  // 0x001f6f50: lw $s0, 1156($a0)
  // 0x001f6f54: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001f6f58: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001f6f5c: jal 0x002367a0
  // 0x001f6f60: nop
  // 0x001f6f64: unknown op=0x28 raw=0xa20006f4
  // 0x001f6f68: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001f6f6c: unknown op=0x11 raw=0x46000306
}

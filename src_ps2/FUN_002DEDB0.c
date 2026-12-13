// Tenchu Wrath of Heaven PS2 - FUN_002DEDB0 size 64
int FUN_002DEDB0(){
  // 0x002dedb0: addiu $sp, $sp, -64
  // 0x002dedb4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002dedb8: VU/COP2 0x7fb20020
  // 0x002dedbc: VU/COP2 0x7fb10010
  // 0x002dedc0: VU/COP2 0x7fb00000
  // 0x002dedc4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002dedc8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002dedcc: addiu $a0, $zero, 48
  // 0x002dedd0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002dedd4: jal 0x002e50a0
  // 0x002dedd8: nop
  // 0x002deddc: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x002dede0: unknown op=0x29 raw=0xa4520010
  // 0x002dede4: unknown op=0x29 raw=0xa4510012
  // 0x002dede8: sw $zero, 28($v0)
  // 0x002dedec: unknown op=0x21 raw=0x84440010
}

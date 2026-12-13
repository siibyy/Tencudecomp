// Tenchu Wrath of Heaven PS2 - FUN_001DFA80 size 64
int FUN_001DFA80(){
  // 0x001dfa80: addiu $sp, $sp, -64
  // 0x001dfa84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001dfa88: VU/COP2 0x7fb20020
  // 0x001dfa8c: VU/COP2 0x7fb10010
  // 0x001dfa90: VU/COP2 0x7fb00000
  // 0x001dfa94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001dfa98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001dfa9c: lui $a0, 0x001e
  // 0x001dfaa0: addiu $a0, $a0, -1216
  // 0x001dfaa4: addiu $a1, $zero, 23000
  // 0x001dfaa8: addiu $a2, $zero, 80
  // 0x001dfaac: lui $a3, 0x0047
  // 0x001dfab0: addiu $a3, $a3, -1792
  // 0x001dfab4: jal 0x002e37c0
  // 0x001dfab8: nop
  // 0x001dfabc: daddu $s0, $v0, $zero // 64-bit PS2
}

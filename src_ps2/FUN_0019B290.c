// Tenchu Wrath of Heaven PS2 - FUN_0019B290 size 64
int FUN_0019B290(){
  // 0x0019b290: addiu $sp, $sp, -80
  // 0x0019b294: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019b298: VU/COP2 0x7fb30030
  // 0x0019b29c: VU/COP2 0x7fb20020
  // 0x0019b2a0: VU/COP2 0x7fb10010
  // 0x0019b2a4: VU/COP2 0x7fb00000
  // 0x0019b2a8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0019b2ac: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019b2b0: addiu $s0, $zero, 1
  // 0x0019b2b4: lw $a0, -28464($gp)
  // 0x0019b2b8: jal 0x002b5e30
  // 0x0019b2bc: nop
  // 0x0019b2c0: sw $v0, -28464($gp)
  // 0x0019b2c4: lw $a0, -28464($gp)
  // 0x0019b2c8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0019b2cc: daddu $a2, $zero, $zero // 64-bit PS2
}

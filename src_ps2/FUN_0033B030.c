// Tenchu Wrath of Heaven PS2 - FUN_0033B030 size 64
int FUN_0033B030(){
  // 0x0033b030: addiu $sp, $sp, -64
  // 0x0033b034: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033b038: VU/COP2 0x7fb20020
  // 0x0033b03c: VU/COP2 0x7fb10010
  // 0x0033b040: VU/COP2 0x7fb00000
  // 0x0033b044: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0033b048: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033b04c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0033b050: lw $a0, -28464($gp)
  // 0x0033b054: addiu $a1, $zero, 6
  // 0x0033b058: jal 0x002b6e40
  // 0x0033b05c: nop
  // 0x0033b060: sw $v0, -28464($gp)
  // 0x0033b064: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x0033b068: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x0033b06c: daddu $a2, $s0, $zero // 64-bit PS2
}

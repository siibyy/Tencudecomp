// Tenchu Wrath of Heaven PS2 - FUN_00335010 size 64
int FUN_00335010(){
  // 0x00335010: addiu $sp, $sp, -496
  // 0x00335014: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00335018: VU/COP2 0x7fb20020
  // 0x0033501c: VU/COP2 0x7fb10010
  // 0x00335020: VU/COP2 0x7fb00000
  // 0x00335024: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00335028: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033502c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00335030: beq $zero, $zero, -> 0x00335494
  // 0x00335034: nop
  // 0x00335038: sll $v0, $s0, 1
  // 0x0033503c: addu $a0, $v0, $s1
  // 0x00335040: unknown op=0x21 raw=0x848304ce
  // 0x00335044: addiu $v0, $zero, 3
  // 0x00335048: beq $v1, $v0, -> 0x00335224
  // 0x0033504c: nop
}

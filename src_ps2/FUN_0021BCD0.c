// Tenchu Wrath of Heaven PS2 - FUN_0021BCD0 size 64
int FUN_0021BCD0(){
  // 0x0021bcd0: addiu $sp, $sp, -128
  // 0x0021bcd4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0021bcd8: VU/COP2 0x7fb20030
  // 0x0021bcdc: VU/COP2 0x7fb10020
  // 0x0021bce0: VU/COP2 0x7fb00010
  // 0x0021bce4: unknown op=0x39 raw=0xe7b40000
  // 0x0021bce8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0021bcec: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0021bcf0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0021bcf4: unknown op=0x25 raw=0x948304c4
  // 0x0021bcf8: addiu $v0, $zero, 16
  // 0x0021bcfc: bne $v1, $v0, -> 0x0021bd10
  // 0x0021bd00: nop
  // 0x0021bd04: daddu $v0, $s0, $zero // 64-bit PS2
  // 0x0021bd08: beq $zero, $zero, -> 0x0021bfac
  // 0x0021bd0c: nop
}

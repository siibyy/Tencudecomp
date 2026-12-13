// Tenchu Wrath of Heaven PS2 - FUN_00375000 size 64
int FUN_00375000(){
  // 0x00375000: addiu $sp, $sp, -96
  // 0x00375004: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00375008: VU/COP2 0x7fb30030
  // 0x0037500c: VU/COP2 0x7fb20020
  // 0x00375010: VU/COP2 0x7fb10010
  // 0x00375014: VU/COP2 0x7fb00000
  // 0x00375018: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0037501c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00375020: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00375024: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00375028: beq $zero, $zero, -> 0x0037532c
  // 0x0037502c: nop
  // 0x00375030: sll $v1, $s0, 1
  // 0x00375034: addu $v1, $v1, $s2
  // 0x00375038: unknown op=0x21 raw=0x84640188
  // 0x0037503c: addiu $v1, $zero, 1
}

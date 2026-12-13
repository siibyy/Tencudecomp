// Tenchu Wrath of Heaven PS2 - FUN_00330000 size 64
int FUN_00330000(){
  // 0x00330000: addiu $sp, $sp, -64
  // 0x00330004: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00330008: VU/COP2 0x7fb20020
  // 0x0033000c: VU/COP2 0x7fb10010
  // 0x00330010: VU/COP2 0x7fb00000
  // 0x00330014: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00330018: addiu $s1, $zero, 1
  // 0x0033001c: lw $v0, 36($a0)
  // 0x00330020: lw $a0, 32($a0)
  // 0x00330024: unknown op=0x31 raw=0xc44c0000
  // 0x00330028: jal 0x0032fcd0
  // 0x0033002c: nop
  // 0x00330030: beq $v0, $zero, -> 0x00330178
  // 0x00330034: nop
  // 0x00330038: unknown op=0x21 raw=0x86030068
  // 0x0033003c: beq $v1, $zero, -> 0x00330178
}

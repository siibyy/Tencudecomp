// Tenchu Wrath of Heaven PS2 - FUN_0033A9C0 size 64
int FUN_0033A9C0(){
  // 0x0033a9c0: addiu $sp, $sp, -64
  // 0x0033a9c4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033a9c8: VU/COP2 0x7fb20020
  // 0x0033a9cc: VU/COP2 0x7fb10010
  // 0x0033a9d0: VU/COP2 0x7fb00000
  // 0x0033a9d4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0033a9d8: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x0033a9dc: unknown op=0x21 raw=0x84a3015a
  // 0x0033a9e0: beq $v1, $zero, -> 0x0033aa2c
  // 0x0033a9e4: nop
  // 0x0033a9e8: jal 0x0033aa50
  // 0x0033a9ec: nop
  // 0x0033a9f0: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x0033a9f4: beq $zero, $zero, -> 0x0033aa20
  // 0x0033a9f8: nop
  // 0x0033a9fc: addiu $v0, $zero, 1696
}

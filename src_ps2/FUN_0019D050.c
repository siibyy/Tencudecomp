// Tenchu Wrath of Heaven PS2 - FUN_0019D050 size 64
int FUN_0019D050(){
  // 0x0019d050: addiu $sp, $sp, -128
  // 0x0019d054: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0019d058: VU/COP2 0x7fb20020
  // 0x0019d05c: VU/COP2 0x7fb10010
  // 0x0019d060: VU/COP2 0x7fb00000
  // 0x0019d064: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019d068: unknown op=0x21 raw=0x84a401b2
  // 0x0019d06c: addiu $v1, $zero, 1
  // 0x0019d070: beq $a0, $v1, -> 0x0019d200
  // 0x0019d074: nop
  // 0x0019d078: beq $a0, $zero, -> 0x0019d088
  // 0x0019d07c: nop
  // 0x0019d080: beq $zero, $zero, -> 0x0019d3d8
  // 0x0019d084: nop
  // 0x0019d088: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0019d08c: beq $zero, $zero, -> 0x0019d1d8
}

// Tenchu Wrath of Heaven PS2 - FUN_00344A50 size 64
int FUN_00344A50(){
  // 0x00344a50: addiu $sp, $sp, -96
  // 0x00344a54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00344a58: VU/COP2 0x7fb20030
  // 0x00344a5c: VU/COP2 0x7fb10020
  // 0x00344a60: VU/COP2 0x7fb00010
  // 0x00344a64: unknown op=0x39 raw=0xe7b50004
  // 0x00344a68: unknown op=0x39 raw=0xe7b40000
  // 0x00344a6c: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00344a70: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00344a74: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00344a78: beq $zero, $zero, -> 0x00344cfc
  // 0x00344a7c: nop
  // 0x00344a80: sll $v1, $s0, 1
  // 0x00344a84: addu $a1, $v1, $s1
  // 0x00344a88: unknown op=0x21 raw=0x84a40660
  // 0x00344a8c: addiu $v1, $zero, 1
}

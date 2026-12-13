// Tenchu Wrath of Heaven PS2 - FUN_001B3C30 size 64
int FUN_001B3C30(){
  // 0x001b3c30: addiu $sp, $sp, -128
  // 0x001b3c34: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001b3c38: VU/COP2 0x7fb30040
  // 0x001b3c3c: VU/COP2 0x7fb20030
  // 0x001b3c40: VU/COP2 0x7fb10020
  // 0x001b3c44: VU/COP2 0x7fb00010
  // 0x001b3c48: unknown op=0x39 raw=0xe7b50004
  // 0x001b3c4c: unknown op=0x39 raw=0xe7b40000
  // 0x001b3c50: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001b3c54: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001b3c58: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001b3c5c: beq $zero, $zero, -> 0x001b3fcc
  // 0x001b3c60: nop
  // 0x001b3c64: sll $v1, $s0, 1
  // 0x001b3c68: addu $a1, $v1, $s2
  // 0x001b3c6c: unknown op=0x21 raw=0x84a4018c
}

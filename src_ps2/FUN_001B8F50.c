// Tenchu Wrath of Heaven PS2 - FUN_001B8F50 size 64
int FUN_001B8F50(){
  // 0x001b8f50: addiu $sp, $sp, -48
  // 0x001b8f54: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b8f58: VU/COP2 0x7fb10010
  // 0x001b8f5c: VU/COP2 0x7fb00000
  // 0x001b8f60: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001b8f64: lui $a0, 0x001c
  // 0x001b8f68: addiu $a0, $a0, -28576
  // 0x001b8f6c: addiu $a1, $zero, 23000
  // 0x001b8f70: addiu $a2, $zero, 256
  // 0x001b8f74: lui $a3, 0x0047
  // 0x001b8f78: addiu $a3, $a3, -2416
  // 0x001b8f7c: jal 0x002e37c0
  // 0x001b8f80: nop
  // 0x001b8f84: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001b8f88: beq $s0, $zero, -> 0x001b9044
  // 0x001b8f8c: nop
}

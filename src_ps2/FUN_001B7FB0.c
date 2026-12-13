// Tenchu Wrath of Heaven PS2 - FUN_001B7FB0 size 64
int FUN_001B7FB0(){
  // 0x001b7fb0: addiu $sp, $sp, -32
  // 0x001b7fb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b7fb8: VU/COP2 0x7fb00000
  // 0x001b7fbc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b7fc0: lui $a0, 0x001c
  // 0x001b7fc4: addiu $a0, $a0, -32752
  // 0x001b7fc8: addiu $a1, $zero, 23000
  // 0x001b7fcc: addiu $a2, $zero, 44
  // 0x001b7fd0: lui $a3, 0x0047
  // 0x001b7fd4: addiu $a3, $a3, -2512
  // 0x001b7fd8: jal 0x002e37c0
  // 0x001b7fdc: nop
  // 0x001b7fe0: beq $v0, $zero, -> 0x001b7ff8
  // 0x001b7fe4: nop
  // 0x001b7fe8: addiu $v1, $zero, 17
  // 0x001b7fec: unknown op=0x28 raw=0xa043001a
}

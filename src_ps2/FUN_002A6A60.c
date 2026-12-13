// Tenchu Wrath of Heaven PS2 - FUN_002A6A60 size 64
int FUN_002A6A60(){
  // 0x002a6a60: addiu $sp, $sp, -48
  // 0x002a6a64: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002a6a68: VU/COP2 0x7fb00000
  // 0x002a6a6c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a6a70: unknown op=0x28 raw=0xa080021d
  // 0x002a6a74: unknown op=0x28 raw=0xa080021c
  // 0x002a6a78: unknown op=0x21 raw=0x848502f2
  // 0x002a6a7c: addiu $v1, $zero, 3
  // 0x002a6a80: beq $a1, $v1, -> 0x002a6c2c
  // 0x002a6a84: nop
  // 0x002a6a88: addiu $v1, $zero, 2
  // 0x002a6a8c: beq $a1, $v1, -> 0x002a6b8c
  // 0x002a6a90: nop
  // 0x002a6a94: addiu $v1, $zero, 1
  // 0x002a6a98: beq $a1, $v1, -> 0x002a6b64
  // 0x002a6a9c: nop
}

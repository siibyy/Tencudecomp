// Tenchu Wrath of Heaven PS2 - FUN_001E5C70 size 64
int FUN_001E5C70(){
  // 0x001e5c70: addiu $sp, $sp, -48
  // 0x001e5c74: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001e5c78: VU/COP2 0x7fb00000
  // 0x001e5c7c: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x001e5c80: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x001e5c84: unknown op=0x00 raw=0x0005343c
  // 0x001e5c88: unknown op=0x00 raw=0x0006343f
  // 0x001e5c8c: addiu $a0, $sp, 32
  // 0x001e5c90: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x001e5c94: jal 0x00269820
  // 0x001e5c98: nop
  // 0x001e5c9c: unknown op=0x00 raw=0x00101c3c
  // 0x001e5ca0: unknown op=0x00 raw=0x00031c3f
  // 0x001e5ca4: addiu $v0, $zero, 2
  // 0x001e5ca8: beq $v1, $v0, -> 0x001e5cf8
  // 0x001e5cac: nop
}

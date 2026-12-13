// Tenchu Wrath of Heaven PS2 - FUN_001A2D80 size 64
int FUN_001A2D80(){
  // 0x001a2d80: addiu $sp, $sp, -400
  // 0x001a2d84: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001a2d88: VU/COP2 0x7fb30030
  // 0x001a2d8c: VU/COP2 0x7fb20020
  // 0x001a2d90: VU/COP2 0x7fb10010
  // 0x001a2d94: VU/COP2 0x7fb00000
  // 0x001a2d98: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001a2d9c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001a2da0: addiu $v1, $zero, 72
  // 0x001a2da4: sw $v1, 192($sp)
  // 0x001a2da8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001a2dac: beq $zero, $zero, -> 0x001a3054
  // 0x001a2db0: nop
  // 0x001a2db4: sll $v1, $s0, 1
  // 0x001a2db8: addu $v1, $v1, $s2
  // 0x001a2dbc: unknown op=0x21 raw=0x84630514
}

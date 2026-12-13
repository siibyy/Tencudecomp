// Tenchu Wrath of Heaven PS2 - FUN_002A9C50 size 64
int FUN_002A9C50(){
  // 0x002a9c50: addiu $sp, $sp, -48
  // 0x002a9c54: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002a9c58: VU/COP2 0x7fb10010
  // 0x002a9c5c: VU/COP2 0x7fb00000
  // 0x002a9c60: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002a9c64: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x002a9c68: unknown op=0x21 raw=0x848602f2
  // 0x002a9c6c: addiu $v1, $zero, 1
  // 0x002a9c70: beq $a2, $v1, -> 0x002a9cb4
  // 0x002a9c74: nop
  // 0x002a9c78: beq $a2, $zero, -> 0x002a9c88
  // 0x002a9c7c: nop
  // 0x002a9c80: beq $zero, $zero, -> 0x002a9ce0
  // 0x002a9c84: nop
  // 0x002a9c88: lw $v0, 792($s1)
  // 0x002a9c8c: ori $v0, $v0, 0x0002
}

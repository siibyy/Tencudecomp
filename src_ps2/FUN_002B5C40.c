// Tenchu Wrath of Heaven PS2 - FUN_002B5C40 size 64
int FUN_002B5C40(){
  // 0x002b5c40: addiu $sp, $sp, -48
  // 0x002b5c44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002b5c48: VU/COP2 0x7fb10010
  // 0x002b5c4c: VU/COP2 0x7fb00000
  // 0x002b5c50: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002b5c54: lw $v0, -27952($gp)
  // 0x002b5c58: bne $v0, $zero, -> 0x002b5c6c
  // 0x002b5c5c: nop
  // 0x002b5c60: daddu $v0, $s0, $zero // 64-bit PS2
  // 0x002b5c64: beq $zero, $zero, -> 0x002b5d30
  // 0x002b5c68: nop
  // 0x002b5c6c: lw $v0, -27904($gp)
  // 0x002b5c70: unknown op=0x00 raw=0x02021023
  // 0x002b5c74: unknown op=0x00 raw=0x00028903
  // 0x002b5c78: bgez $v0, -> 0x002b5c88
  // 0x002b5c7c: nop
}

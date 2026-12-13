// Tenchu Wrath of Heaven PS2 - FUN_00196C40 size 64
int FUN_00196C40(){
  // 0x00196c40: addiu $sp, $sp, -48
  // 0x00196c44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00196c48: VU/COP2 0x7fb10010
  // 0x00196c4c: VU/COP2 0x7fb00000
  // 0x00196c50: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00196c54: lw $s1, 32($a0)
  // 0x00196c58: addiu $a0, $zero, 100
  // 0x00196c5c: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00196c60: jal 0x00240520
  // 0x00196c64: nop
  // 0x00196c68: unknown op=0x21 raw=0x86230032
  // 0x00196c6c: beq $v1, $zero, -> 0x00196d0c
  // 0x00196c70: nop
  // 0x00196c74: lw $a0, -28464($gp)
  // 0x00196c78: jal 0x002b5e30
  // 0x00196c7c: nop
}

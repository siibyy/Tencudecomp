// Tenchu Wrath of Heaven PS2 - FUN_00337A50 size 64
int FUN_00337A50(){
  // 0x00337a50: addiu $sp, $sp, -80
  // 0x00337a54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00337a58: VU/COP2 0x7fb30030
  // 0x00337a5c: VU/COP2 0x7fb20020
  // 0x00337a60: VU/COP2 0x7fb10010
  // 0x00337a64: VU/COP2 0x7fb00000
  // 0x00337a68: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00337a6c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00337a70: addiu $s0, $zero, 1
  // 0x00337a74: unknown op=0x21 raw=0x84a30006
  // 0x00337a78: beq $v1, $zero, -> 0x00337b98
  // 0x00337a7c: nop
  // 0x00337a80: lw $a0, -28464($gp)
  // 0x00337a84: jal 0x002b5e30
  // 0x00337a88: nop
  // 0x00337a8c: sw $v0, -28464($gp)
}

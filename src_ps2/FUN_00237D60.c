// Tenchu Wrath of Heaven PS2 - FUN_00237D60 size 64
int FUN_00237D60(){
  // 0x00237d60: addiu $sp, $sp, -64
  // 0x00237d64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00237d68: VU/COP2 0x7fb20020
  // 0x00237d6c: VU/COP2 0x7fb10010
  // 0x00237d70: VU/COP2 0x7fb00000
  // 0x00237d74: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00237d78: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00237d7c: addiu $s0, $zero, -1
  // 0x00237d80: lw $v1, 148($a1)
  // 0x00237d84: andi $v0, $v1, 0x0200
  // 0x00237d88: beq $v0, $zero, -> 0x00237eac
  // 0x00237d8c: nop
  // 0x00237d90: lw $v0, 792($s2)
  // 0x00237d94: andi $v0, $v0, 0x0400
  // 0x00237d98: bne $v0, $zero, -> 0x00237eac
  // 0x00237d9c: nop
}

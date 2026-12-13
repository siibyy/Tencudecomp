// Tenchu Wrath of Heaven PS2 - FUN_00261B40 size 64
int FUN_00261B40(){
  // 0x00261b40: addiu $sp, $sp, -80
  // 0x00261b44: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00261b48: VU/COP2 0x7fb30030
  // 0x00261b4c: VU/COP2 0x7fb20020
  // 0x00261b50: VU/COP2 0x7fb10010
  // 0x00261b54: VU/COP2 0x7fb00000
  // 0x00261b58: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00261b5c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00261b60: unknown op=0x25 raw=0x94830004
  // 0x00261b64: addiu $v0, $zero, 2
  // 0x00261b68: beq $v1, $v0, -> 0x00261c34
  // 0x00261b6c: nop
  // 0x00261b70: lw $v0, 68($s2)
  // 0x00261b74: bne $v0, $zero, -> 0x00261c28
  // 0x00261b78: nop
  // 0x00261b7c: lw $v1, 80($s2)
}

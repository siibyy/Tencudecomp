// Tenchu Wrath of Heaven PS2 - FUN_00158C40 size 64
int FUN_00158C40(){
  // 0x00158c40: addiu $sp, $sp, -48
  // 0x00158c44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00158c48: VU/COP2 0x7fb10010
  // 0x00158c4c: VU/COP2 0x7fb00000
  // 0x00158c50: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00158c54: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00158c58: sll $v0, $s1, 1
  // 0x00158c5c: addu $a0, $s0, $v0
  // 0x00158c60: jal 0x002097d0
  // 0x00158c64: nop
  // 0x00158c68: addiu $s0, $s0, 1
  // 0x00158c6c: unknown op=0x0a raw=0x2a020002
  // 0x00158c70: bne $v0, $zero, -> 0x00158c58
  // 0x00158c74: nop
  // 0x00158c78: addiu $v0, $zero, 1
  // 0x00158c7c: ld $ra, 32($sp) // PS2 64-bit Load Doubleword
}

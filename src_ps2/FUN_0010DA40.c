// Tenchu Wrath of Heaven PS2 - FUN_0010DA40 size 64
int FUN_0010DA40(){
  // 0x0010da40: addiu $sp, $sp, -48
  // 0x0010da44: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010da48: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010da4c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0010da50: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010da54: unknown op=0x10 raw=0x40106000
  // 0x0010da58: lui $v0, 0x0001
  // 0x0010da5c: unknown op=0x00 raw=0x02028024
  // 0x0010da60: beq $s0, $zero, -> 0x0010da70
  // 0x0010da64: nop
  // 0x0010da68: jal 0x00115ba0
  // 0x0010da6c: nop
  // 0x0010da70: jal 0x0010ccb0
  // 0x0010da74: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0010da78: daddu $s1, $v0, $zero // 64-bit PS2
  // 0x0010da7c: unknown op=0x00 raw=0x0000000f
}

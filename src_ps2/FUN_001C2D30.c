// Tenchu Wrath of Heaven PS2 - FUN_001C2D30 size 64
int FUN_001C2D30(){
  // 0x001c2d30: addiu $sp, $sp, -48
  // 0x001c2d34: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c2d38: VU/COP2 0x7fb10010
  // 0x001c2d3c: VU/COP2 0x7fb00000
  // 0x001c2d40: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c2d44: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001c2d48: unknown op=0x21 raw=0x84830064
  // 0x001c2d4c: bne $v1, $zero, -> 0x001c2de0
  // 0x001c2d50: nop
  // 0x001c2d54: lw $a0, -28464($gp)
  // 0x001c2d58: jal 0x002b5e30
  // 0x001c2d5c: nop
  // 0x001c2d60: sw $v0, -28464($gp)
  // 0x001c2d64: lw $a0, -28464($gp)
  // 0x001c2d68: addiu $a1, $zero, 1
  // 0x001c2d6c: daddu $a2, $zero, $zero // 64-bit PS2
}

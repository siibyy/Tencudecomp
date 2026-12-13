// Tenchu Wrath of Heaven PS2 - FUN_001CCE90 size 64
int FUN_001CCE90(){
  // 0x001cce90: addiu $sp, $sp, -80
  // 0x001cce94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001cce98: VU/COP2 0x7fb20020
  // 0x001cce9c: VU/COP2 0x7fb10010
  // 0x001ccea0: VU/COP2 0x7fb00000
  // 0x001ccea4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001ccea8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001cceac: sll $v1, $a2, 4
  // 0x001cceb0: lui $v0, 0x0039
  // 0x001cceb4: addiu $v0, $v0, 15456
  // 0x001cceb8: addu $a0, $v0, $v1
  // 0x001ccebc: lw $v0, -28576($gp)
  // 0x001ccec0: addiu $a1, $v0, 64
  // 0x001ccec4: jal 0x00151f30
  // 0x001ccec8: nop
  // 0x001ccecc: lui $v1, 0x4b09
}

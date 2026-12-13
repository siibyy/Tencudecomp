// Tenchu Wrath of Heaven PS2 - FUN_002C00F0 size 64
int FUN_002C00F0(){
  // 0x002c00f0: lw $a2, -28640($gp)
  // 0x002c00f4: addiu $v1, $zero, -8
  // 0x002c00f8: unknown op=0x00 raw=0x00c31824
  // 0x002c00fc: or $v1, $a0, $v1
  // 0x002c0100: sw $v1, -28640($gp)
  // 0x002c0104: addiu $v1, $zero, -1
  // 0x002c0108: beq $a1, $v1, -> 0x002c0114
  // 0x002c010c: nop
  // 0x002c0110: sw $a1, -28644($gp)
  // 0x002c0114: jr $ra
  // 0x002c0118: nop
  // 0x002c011c: nop
  // 0x002c0120: addiu $sp, $sp, -112
  // 0x002c0124: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002c0128: VU/COP2 0x7fb10010
  // 0x002c012c: VU/COP2 0x7fb00000
}

// Tenchu Wrath of Heaven PS2 - FUN_00264700 size 64
int FUN_00264700(){
  // 0x00264700: addiu $sp, $sp, -48
  // 0x00264704: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00264708: VU/COP2 0x7fb10010
  // 0x0026470c: VU/COP2 0x7fb00000
  // 0x00264710: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00264714: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00264718: sw $zero, 0($a0)
  // 0x0026471c: addiu $v0, $zero, 13
  // 0x00264720: unknown op=0x29 raw=0xa4820004
  // 0x00264724: sw $zero, 8($a0)
  // 0x00264728: addiu $v0, $zero, -1
  // 0x0026472c: sw $v0, 12($a0)
  // 0x00264730: sw $a1, 36($a0)
  // 0x00264734: sw $a1, 32($a0)
  // 0x00264738: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x0026473c: jal 0x00264da0
}

// Tenchu Wrath of Heaven PS2 - FUN_00369870 size 64
int FUN_00369870(){
  // 0x00369870: addiu $v1, $zero, 2
  // 0x00369874: sw $v1, 1192($a0)
  // 0x00369878: addiu $v1, $zero, 35
  // 0x0036987c: unknown op=0x29 raw=0xa48304f8
  // 0x00369880: sw $zero, 1276($a0)
  // 0x00369884: jr $ra
  // 0x00369888: nop
  // 0x0036988c: nop
  // 0x00369890: addiu $sp, $sp, -32
  // 0x00369894: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00369898: VU/COP2 0x7fb00000
  // 0x0036989c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x003698a0: jal 0x00151610
  // 0x003698a4: nop
  // 0x003698a8: andi $v1, $v0, 0x0001
  // 0x003698ac: ori $a0, $zero, 0x8001
}

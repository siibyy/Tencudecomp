// Tenchu Wrath of Heaven PS2 - FUN_002FD030 size 64
int FUN_002FD030(){
  // 0x002fd030: addiu $sp, $sp, -64
  // 0x002fd034: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fd038: VU/COP2 0x7fb00000
  // 0x002fd03c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fd040: sw $a1, 0($a0)

// Tenchu Wrath of Heaven PS2 - FUN_002FD030 size 64
int FUN_002FD030(){
  // 0x002fd030: addiu $sp, $sp, -64
  // 0x002fd034: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fd038: VU/COP2 0x7fb00000
  // 0x002fd03c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fd040: sw $a1, 0($a0)
  // 0x002fd044: unknown op=0x00 raw=0x0006193c
  // 0x002fd048: unknown op=0x00 raw=0x0003193e
  // 0x002fd04c: lui $v0, 0x2000
  // 0x002fd050: or $v0, $v1, $v0
  // 0x002fd054: sw $v0, 4($a0)
  // 0x002fd058: sw $a3, 8($a0)
  // 0x002fd05c: sll $v0, $a3, 11
  // 0x002fd060: sw $v0, 24($a0)
  // 0x002fd064: sw $t0, 80($a0)
  // 0x002fd068: sw $t1, 84($a0)
  // 0x002fd06c: addiu $v0, $zero, 1
}

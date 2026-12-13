// Tenchu Wrath of Heaven PS2 - FUN_00103BD8 size 64
int FUN_00103BD8(){
  // 0x00103bd8: lw $v0, 0($a0)
  // 0x00103bdc: addiu $v1, $v0, 16
  // 0x00103be0: VU/COP2 0x7c450000
  // 0x00103be4: sw $v1, 0($a0)
  // 0x00103be8: jr $ra
  // 0x00103bec: sw $v0, 12($a0)
  // 0x00103bf0: daddu $t1, $a0, $zero // 64-bit PS2
  // 0x00103bf4: addiu $a1, $zero, 2
  // 0x00103bf8: lw $t0, 12($t1)
  // 0x00103bfc: lw $t2, 0($t1)
  // 0x00103c00: ld $a3, 0($t0) // PS2 64-bit Load Doubleword
  // 0x00103c04: unknown op=0x00 raw=0x01481023
  // 0x00103c08: unknown op=0x00 raw=0x000210c3
  // 0x00103c0c: unknown op=0x00 raw=0x00071ebe
  // 0x00103c10: addiu $a2, $v0, -2
  // 0x00103c14: andi $v1, $v1, 0x0003
}

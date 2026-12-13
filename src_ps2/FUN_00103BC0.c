// Tenchu Wrath of Heaven PS2 - FUN_00103BC0 size 64
int FUN_00103BC0(){
  // 0x00103bc0: lw $v0, 0($a0)
  // 0x00103bc4: sll $a1, $a1, 2
  // 0x00103bc8: addu $a1, $v0, $a1
  // 0x00103bcc: jr $ra
  // 0x00103bd0: sw $a1, 0($a0)
  // 0x00103bd4: nop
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
}

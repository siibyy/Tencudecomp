// Tenchu Wrath of Heaven PS2 - FUN_002FB630 size 64
int FUN_002FB630(){
  // 0x002fb630: lw $v1, 84($a0)
  // 0x002fb634: lw $v0, 72($a0)
  // 0x002fb638: slt $v0, $v1, $v0 // 1 kalau rs < rt
  // 0x002fb63c: xori $v0, $v0, 1 // flip bit
  // 0x002fb640: jr $ra
  // 0x002fb644: nop
  // 0x002fb648: nop
  // 0x002fb64c: nop
  // 0x002fb650: addiu $sp, $sp, -64
  // 0x002fb654: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002fb658: VU/COP2 0x7fb10010
  // 0x002fb65c: VU/COP2 0x7fb00000
  // 0x002fb660: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002fb664: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002fb668: lw $v1, 0($a0)
  // 0x002fb66c: addiu $v0, $zero, 3
}

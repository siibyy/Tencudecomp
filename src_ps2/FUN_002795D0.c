// Tenchu Wrath of Heaven PS2 - FUN_002795D0 size 64
int FUN_002795D0(){
  // 0x002795d0: addiu $sp, $sp, -16
  // 0x002795d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002795d8: lw $v0, 868($a0)
  // 0x002795dc: unknown op=0x25 raw=0x944300a4
  // 0x002795e0: addiu $v0, $zero, 21
  // 0x002795e4: beq $v1, $v0, -> 0x00279614
  // 0x002795e8: nop
  // 0x002795ec: addiu $v0, $zero, 17
  // 0x002795f0: beq $v1, $v0, -> 0x00279614
  // 0x002795f4: nop
  // 0x002795f8: lui $v0, 0x0028
  // 0x002795fc: addiu $v0, $v0, -27680
  // 0x00279600: sw $v0, 772($a0)
  // 0x00279604: jal 0x002793e0
  // 0x00279608: nop
  // 0x0027960c: beq $zero, $zero, -> 0x00279628
}

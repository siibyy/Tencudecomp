// Tenchu Wrath of Heaven PS2 - FUN_0010C8E0 size 64
int FUN_0010C8E0(){
  // 0x0010c8e0: addiu $sp, $sp, -16
  // 0x0010c8e4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010c8e8: jal 0x0010c878
  // 0x0010c8ec: addiu $a0, $zero, 1
  // 0x0010c8f0: lui $v0, 0x1000
  // 0x0010c8f4: lui $v1, 0x4000
  // 0x0010c8f8: ori $v0, $v0, 0x2010
  // 0x0010c8fc: lui $a0, 0x1000
  // 0x0010c900: sw $v1, 0($v0)
  // 0x0010c904: ori $a0, $a0, 0x2010
  // 0x0010c908: lw $v0, 0($a0)
  // 0x0010c90c: nop
  // 0x0010c910: nop
  // 0x0010c914: nop
  // 0x0010c918: nop
  // 0x0010c91c: bltz $v0, -> 0x0010c908
}

// Tenchu Wrath of Heaven PS2 - FUN_002E17F0 size 64
int FUN_002E17F0(){
  // 0x002e17f0: addiu $sp, $sp, -16
  // 0x002e17f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e17f8: unknown op=0x21 raw=0x87849004
  // 0x002e17fc: addiu $v1, $zero, 26
  // 0x002e1800: beq $a0, $v1, -> 0x002e1824
  // 0x002e1804: nop
  // 0x002e1808: addiu $v1, $zero, 16
  // 0x002e180c: beq $a0, $v1, -> 0x002e1824
  // 0x002e1810: nop
  // 0x002e1814: beq $a0, $zero, -> 0x002e1824
  // 0x002e1818: nop
  // 0x002e181c: beq $zero, $zero, -> 0x002e1830
  // 0x002e1820: nop
  // 0x002e1824: addiu $a0, $zero, 23
  // 0x002e1828: jal 0x002cfb80
  // 0x002e182c: nop
}

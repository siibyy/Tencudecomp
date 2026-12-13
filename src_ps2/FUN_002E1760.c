// Tenchu Wrath of Heaven PS2 - FUN_002E1760 size 64
int FUN_002E1760(){
  // 0x002e1760: addiu $sp, $sp, -16
  // 0x002e1764: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e1768: unknown op=0x21 raw=0x87849004
  // 0x002e176c: addiu $v1, $zero, 26
  // 0x002e1770: beq $a0, $v1, -> 0x002e17b4
  // 0x002e1774: nop
  // 0x002e1778: addiu $v1, $zero, 16
  // 0x002e177c: beq $a0, $v1, -> 0x002e1794
  // 0x002e1780: nop
  // 0x002e1784: beq $a0, $zero, -> 0x002e1794
  // 0x002e1788: nop
  // 0x002e178c: beq $zero, $zero, -> 0x002e17cc
  // 0x002e1790: nop
  // 0x002e1794: addiu $a0, $zero, 3064
  // 0x002e1798: addiu $a1, $zero, 23
  // 0x002e179c: addiu $a2, $zero, 16383
}

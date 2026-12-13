// Tenchu Wrath of Heaven PS2 - FUN_002C1720 size 64
int FUN_002C1720(){
  // 0x002c1720: addiu $sp, $sp, -64
  // 0x002c1724: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002c1728: VU/COP2 0x7fb20020
  // 0x002c172c: VU/COP2 0x7fb10010
  // 0x002c1730: VU/COP2 0x7fb00000
  // 0x002c1734: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002c1738: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002c173c: lw $v1, -28756($gp)
  // 0x002c1740: lui $v0, 0x0400
  // 0x002c1744: unknown op=0x00 raw=0x00621024
  // 0x002c1748: beq $v0, $zero, -> 0x002c175c
  // 0x002c174c: nop
  // 0x002c1750: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002c1754: beq $zero, $zero, -> 0x002c1820
  // 0x002c1758: nop
  // 0x002c175c: addiu $s1, $s1, -3
}

// Tenchu Wrath of Heaven PS2 - FUN_002CF700 size 64
int FUN_002CF700(){
  // 0x002cf700: addiu $sp, $sp, -64
  // 0x002cf704: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002cf708: VU/COP2 0x7fb20020
  // 0x002cf70c: VU/COP2 0x7fb10010
  // 0x002cf710: VU/COP2 0x7fb00000
  // 0x002cf714: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002cf718: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002cf71c: beq $zero, $zero, -> 0x002cf75c
  // 0x002cf720: nop
  // 0x002cf724: sll $v1, $s0, 5
  // 0x002cf728: lui $v0, 0x0044
  // 0x002cf72c: addiu $v0, $v0, -21232
  // 0x002cf730: addu $s1, $v0, $v1
  // 0x002cf734: lw $a0, 0($s1)
  // 0x002cf738: daddu $a1, $s2, $zero // 64-bit PS2
  // 0x002cf73c: jal 0x00123630
}

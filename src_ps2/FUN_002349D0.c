// Tenchu Wrath of Heaven PS2 - FUN_002349D0 size 64
int FUN_002349D0(){
  // 0x002349d0: sw $zero, -28832($gp)
  // 0x002349d4: jr $ra
  // 0x002349d8: nop
  // 0x002349dc: nop
  // 0x002349e0: addiu $sp, $sp, -64
  // 0x002349e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002349e8: VU/COP2 0x7fb20020
  // 0x002349ec: VU/COP2 0x7fb10010
  // 0x002349f0: VU/COP2 0x7fb00000
  // 0x002349f4: lw $s1, -28840($gp)
  // 0x002349f8: beq $s1, $zero, -> 0x00234ab0
  // 0x002349fc: nop
  // 0x00234a00: beq $zero, $zero, -> 0x00234aa8
  // 0x00234a04: nop
  // 0x00234a08: addiu $s1, $s1, -1
  // 0x00234a0c: lw $v0, -28836($gp)
}

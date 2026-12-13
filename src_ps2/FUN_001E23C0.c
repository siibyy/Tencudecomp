// Tenchu Wrath of Heaven PS2 - FUN_001E23C0 size 64
int FUN_001E23C0(){
  // 0x001e23c0: addiu $sp, $sp, -80
  // 0x001e23c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e23c8: VU/COP2 0x7fb30030
  // 0x001e23cc: VU/COP2 0x7fb20020
  // 0x001e23d0: VU/COP2 0x7fb10010
  // 0x001e23d4: VU/COP2 0x7fb00000
  // 0x001e23d8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e23dc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e23e0: addiu $s0, $zero, 1
  // 0x001e23e4: lw $a0, -28464($gp)
  // 0x001e23e8: jal 0x002b5e30
  // 0x001e23ec: nop
  // 0x001e23f0: sw $v0, -28464($gp)
  // 0x001e23f4: lw $a0, -28464($gp)
  // 0x001e23f8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x001e23fc: daddu $a2, $zero, $zero // 64-bit PS2
}

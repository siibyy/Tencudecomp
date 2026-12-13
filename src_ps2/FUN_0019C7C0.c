// Tenchu Wrath of Heaven PS2 - FUN_0019C7C0 size 64
int FUN_0019C7C0(){
  // 0x0019c7c0: addiu $sp, $sp, -80
  // 0x0019c7c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019c7c8: VU/COP2 0x7fb30030
  // 0x0019c7cc: VU/COP2 0x7fb20020
  // 0x0019c7d0: VU/COP2 0x7fb10010
  // 0x0019c7d4: VU/COP2 0x7fb00000
  // 0x0019c7d8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0019c7dc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019c7e0: addiu $s0, $zero, 1
  // 0x0019c7e4: lw $a0, -28464($gp)
  // 0x0019c7e8: jal 0x002b5e30
  // 0x0019c7ec: nop
  // 0x0019c7f0: sw $v0, -28464($gp)
  // 0x0019c7f4: lw $a0, -28464($gp)
  // 0x0019c7f8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0019c7fc: daddu $a2, $zero, $zero // 64-bit PS2
}

// Tenchu Wrath of Heaven PS2 - FUN_0012E0B0 size 64
int FUN_0012E0B0(){
  // 0x0012e0b0: addiu $sp, $sp, -80
  // 0x0012e0b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0012e0b8: VU/COP2 0x7fb30030
  // 0x0012e0bc: VU/COP2 0x7fb20020
  // 0x0012e0c0: VU/COP2 0x7fb10010
  // 0x0012e0c4: VU/COP2 0x7fb00000
  // 0x0012e0c8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0012e0cc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0012e0d0: addiu $s0, $zero, 1
  // 0x0012e0d4: lw $a0, -28464($gp)
  // 0x0012e0d8: jal 0x002b5e30
  // 0x0012e0dc: nop
  // 0x0012e0e0: sw $v0, -28464($gp)
  // 0x0012e0e4: lw $a0, -28464($gp)
  // 0x0012e0e8: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0012e0ec: daddu $a2, $zero, $zero // 64-bit PS2
}

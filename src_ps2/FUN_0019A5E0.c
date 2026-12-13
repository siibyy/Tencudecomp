// Tenchu Wrath of Heaven PS2 - FUN_0019A5E0 size 64
int FUN_0019A5E0(){
  // 0x0019a5e0: addiu $sp, $sp, -96
  // 0x0019a5e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019a5e8: VU/COP2 0x7fb30030
  // 0x0019a5ec: VU/COP2 0x7fb20020
  // 0x0019a5f0: VU/COP2 0x7fb10010
  // 0x0019a5f4: VU/COP2 0x7fb00000
  // 0x0019a5f8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0019a5fc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019a600: addiu $s1, $zero, 1
  // 0x0019a604: lw $a0, -28464($gp)
  // 0x0019a608: jal 0x002b5e30
  // 0x0019a60c: nop
  // 0x0019a610: sw $v0, -28464($gp)
  // 0x0019a614: lw $a0, -28464($gp)
  // 0x0019a618: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x0019a61c: daddu $a2, $zero, $zero // 64-bit PS2
}

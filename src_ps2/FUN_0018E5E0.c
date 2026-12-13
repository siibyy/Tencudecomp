// Tenchu Wrath of Heaven PS2 - FUN_0018E5E0 size 64
int FUN_0018E5E0(){
  // 0x0018e5e0: addiu $sp, $sp, -96
  // 0x0018e5e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0018e5e8: VU/COP2 0x7fb30030
  // 0x0018e5ec: VU/COP2 0x7fb20020
  // 0x0018e5f0: VU/COP2 0x7fb10010
  // 0x0018e5f4: VU/COP2 0x7fb00000
  // 0x0018e5f8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0018e5fc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0018e600: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0018e604: sll $v0, $a2, 4
  // 0x0018e608: addu $v0, $a0, $v0
  // 0x0018e60c: addiu $a0, $v0, 48
  // 0x0018e610: jal 0x0024b550
  // 0x0018e614: nop
  // 0x0018e618: beq $v0, $zero, -> 0x0018eaa0
  // 0x0018e61c: nop
}

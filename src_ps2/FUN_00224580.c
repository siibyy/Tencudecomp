// Tenchu Wrath of Heaven PS2 - FUN_00224580 size 64
int FUN_00224580(){
  // 0x00224580: addiu $sp, $sp, -576
  // 0x00224584: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00224588: VU/COP2 0x7fb20020
  // 0x0022458c: VU/COP2 0x7fb10010
  // 0x00224590: VU/COP2 0x7fb00000
  // 0x00224594: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00224598: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0022459c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x002245a0: lw $v1, -28968($gp)
  // 0x002245a4: lw $v0, -28980($gp)
  // 0x002245a8: or $v0, $v1, $v0
  // 0x002245ac: beq $v0, $zero, -> 0x002245c0
  // 0x002245b0: nop
  // 0x002245b4: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002245b8: beq $zero, $zero, -> 0x00224604
  // 0x002245bc: nop
}

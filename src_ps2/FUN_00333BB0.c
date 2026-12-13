// Tenchu Wrath of Heaven PS2 - FUN_00333BB0 size 64
int FUN_00333BB0(){
  // 0x00333bb0: addiu $sp, $sp, -64
  // 0x00333bb4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00333bb8: VU/COP2 0x7fb10010
  // 0x00333bbc: VU/COP2 0x7fb00000
  // 0x00333bc0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00333bc4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00333bc8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00333bcc: lw $a1, 32($s1)
  // 0x00333bd0: addiu $a2, $zero, 15
  // 0x00333bd4: jal 0x00269820
  // 0x00333bd8: nop
  // 0x00333bdc: addiu $a0, $s0, 192
  // 0x00333be0: lw $a1, 32($s1)
  // 0x00333be4: addiu $a2, $zero, 14
  // 0x00333be8: jal 0x00269820
  // 0x00333bec: nop
}

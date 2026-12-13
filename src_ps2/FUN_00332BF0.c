// Tenchu Wrath of Heaven PS2 - FUN_00332BF0 size 64
int FUN_00332BF0(){
  // 0x00332bf0: addiu $sp, $sp, -64
  // 0x00332bf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00332bf8: VU/COP2 0x7fb20020
  // 0x00332bfc: VU/COP2 0x7fb10010
  // 0x00332c00: VU/COP2 0x7fb00000
  // 0x00332c04: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00332c08: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00332c0c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00332c10: lui $a0, 0x0033
  // 0x00332c14: addiu $a0, $a0, 11472
  // 0x00332c18: addiu $a1, $zero, 23000
  // 0x00332c1c: addiu $a2, $zero, 5232
  // 0x00332c20: lui $a3, 0x0047
  // 0x00332c24: addiu $a3, $a3, 28568
  // 0x00332c28: jal 0x002e37c0
  // 0x00332c2c: nop
}

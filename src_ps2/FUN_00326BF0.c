// Tenchu Wrath of Heaven PS2 - FUN_00326BF0 size 64
int FUN_00326BF0(){
  // 0x00326bf0: addiu $sp, $sp, -64
  // 0x00326bf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00326bf8: VU/COP2 0x7fb20020
  // 0x00326bfc: VU/COP2 0x7fb10010
  // 0x00326c00: VU/COP2 0x7fb00000
  // 0x00326c04: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00326c08: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00326c0c: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00326c10: lui $a0, 0x0032
  // 0x00326c14: addiu $a0, $a0, 27856
  // 0x00326c18: addiu $a1, $zero, 23000
  // 0x00326c1c: addiu $a2, $zero, 2560
  // 0x00326c20: lui $a3, 0x0047
  // 0x00326c24: addiu $a3, $a3, 28432
  // 0x00326c28: jal 0x002e37c0
  // 0x00326c2c: nop
}

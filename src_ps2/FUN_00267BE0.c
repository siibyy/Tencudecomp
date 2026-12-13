// Tenchu Wrath of Heaven PS2 - FUN_00267BE0 size 64
int FUN_00267BE0(){
  // 0x00267be0: addiu $sp, $sp, -128
  // 0x00267be4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00267be8: VU/COP2 0x7fb40040
  // 0x00267bec: VU/COP2 0x7fb30030
  // 0x00267bf0: VU/COP2 0x7fb20020
  // 0x00267bf4: VU/COP2 0x7fb10010
  // 0x00267bf8: VU/COP2 0x7fb00000
  // 0x00267bfc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00267c00: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x00267c04: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x00267c08: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x00267c0c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00267c10: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x00267c14: jal 0x0025ef90
  // 0x00267c18: nop
  // 0x00267c1c: bne $v0, $zero, -> 0x00267c34
}

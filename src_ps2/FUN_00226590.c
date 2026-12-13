// Tenchu Wrath of Heaven PS2 - FUN_00226590 size 64
int FUN_00226590(){
  // 0x00226590: addiu $sp, $sp, -128
  // 0x00226594: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00226598: VU/COP2 0x7fb40050
  // 0x0022659c: VU/COP2 0x7fb30040
  // 0x002265a0: VU/COP2 0x7fb20030
  // 0x002265a4: VU/COP2 0x7fb10020
  // 0x002265a8: VU/COP2 0x7fb00010
  // 0x002265ac: unknown op=0x39 raw=0xe7b40000
  // 0x002265b0: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002265b4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x002265b8: daddu $s4, $a2, $zero // 64-bit PS2
  // 0x002265bc: addiu $s1, $s2, 8192
  // 0x002265c0: addiu $a0, $sp, 120
  // 0x002265c4: lui $a1, 0x0047
  // 0x002265c8: addiu $a1, $a1, 1208
  // 0x002265cc: jal 0x001232c0
}

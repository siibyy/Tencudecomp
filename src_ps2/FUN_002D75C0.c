// Tenchu Wrath of Heaven PS2 - FUN_002D75C0 size 64
int FUN_002D75C0(){
  // 0x002d75c0: addiu $sp, $sp, -80
  // 0x002d75c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002d75c8: VU/COP2 0x7fb30030
  // 0x002d75cc: VU/COP2 0x7fb20020
  // 0x002d75d0: VU/COP2 0x7fb10010
  // 0x002d75d4: VU/COP2 0x7fb00000
  // 0x002d75d8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002d75dc: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002d75e0: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002d75e4: lui $a0, 0x002d
  // 0x002d75e8: addiu $a0, $a0, 30288
  // 0x002d75ec: addiu $a1, $zero, 48
  // 0x002d75f0: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x002d75f4: lui $a3, 0x0047
  // 0x002d75f8: addiu $a3, $a3, 24920
  // 0x002d75fc: jal 0x002e37c0
}

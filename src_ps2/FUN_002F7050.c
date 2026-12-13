// Tenchu Wrath of Heaven PS2 - FUN_002F7050 size 64
int FUN_002F7050(){
  // 0x002f7050: addiu $sp, $sp, -192
  // 0x002f7054: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x002f7058: VU/COP2 0x7fb70070
  // 0x002f705c: VU/COP2 0x7fb60060
  // 0x002f7060: VU/COP2 0x7fb50050
  // 0x002f7064: VU/COP2 0x7fb40040
  // 0x002f7068: VU/COP2 0x7fb30030
  // 0x002f706c: VU/COP2 0x7fb20020
  // 0x002f7070: VU/COP2 0x7fb10010
  // 0x002f7074: VU/COP2 0x7fb00000
  // 0x002f7078: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002f707c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002f7080: daddu $s7, $a2, $zero // 64-bit PS2
  // 0x002f7084: lw $s0, 4($a2)
  // 0x002f7088: daddu $s3, $s0, $zero // 64-bit PS2
  // 0x002f708c: daddu $s6, $zero, $zero // 64-bit PS2
}

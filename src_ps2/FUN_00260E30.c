// Tenchu Wrath of Heaven PS2 - FUN_00260E30 size 64
int FUN_00260E30(){
  // 0x00260e30: addiu $sp, $sp, -144
  // 0x00260e34: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00260e38: VU/COP2 0x7fb70070
  // 0x00260e3c: VU/COP2 0x7fb60060
  // 0x00260e40: VU/COP2 0x7fb50050
  // 0x00260e44: VU/COP2 0x7fb40040
  // 0x00260e48: VU/COP2 0x7fb30030
  // 0x00260e4c: VU/COP2 0x7fb20020
  // 0x00260e50: VU/COP2 0x7fb10010
  // 0x00260e54: VU/COP2 0x7fb00000
  // 0x00260e58: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x00260e5c: daddu $s6, $a3, $zero // 64-bit PS2
  // 0x00260e60: daddu $s4, $t0, $zero // 64-bit PS2
  // 0x00260e64: daddu $s7, $zero, $zero // 64-bit PS2
  // 0x00260e68: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x00260e6c: bne $a0, $zero, -> 0x00260e80
}

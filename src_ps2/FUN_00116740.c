// Tenchu Wrath of Heaven PS2 - FUN_00116740 size 64
int FUN_00116740(){
  // 0x00116740: addiu $sp, $sp, -176
  // 0x00116744: sd $s4, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00116748: sd $s3, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0011674c: daddu $s4, $a2, $zero // 64-bit PS2
  // 0x00116750: sd $s2, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00116754: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00116758: sd $ra, 160($sp) // PS2 64-bit Store Doubleword
  // 0x0011675c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00116760: sd $fp, 144($sp) // PS2 64-bit Store Doubleword
  // 0x00116764: andi $v0, $s4, 0x003f
  // 0x00116768: sd $s7, 128($sp) // PS2 64-bit Store Doubleword
  // 0x0011676c: sd $s6, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00116770: sd $s5, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00116774: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00116778: beq $v0, $zero, -> 0x001167a4
  // 0x0011677c: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
}

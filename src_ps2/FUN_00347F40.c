// Tenchu Wrath of Heaven PS2 - FUN_00347F40 size 64
int FUN_00347F40(){
  // 0x00347f40: addiu $sp, $sp, -16
  // 0x00347f44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00347f48: unknown op=0x21 raw=0x84830044
  // 0x00347f4c: beq $v1, $zero, -> 0x00347f60
  // 0x00347f50: nop
  // 0x00347f54: addiu $a1, $a0, 80
  // 0x00347f58: jal 0x00348150
  // 0x00347f5c: nop
  // 0x00347f60: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00347f64: addiu $sp, $sp, 16
  // 0x00347f68: jr $ra
  // 0x00347f6c: nop
  // 0x00347f70: addiu $sp, $sp, -144
  // 0x00347f74: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00347f78: VU/COP2 0x7fb30030
  // 0x00347f7c: VU/COP2 0x7fb20020
}

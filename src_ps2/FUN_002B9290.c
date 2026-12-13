// Tenchu Wrath of Heaven PS2 - FUN_002B9290 size 64
int FUN_002B9290(){
  // 0x002b9290: addiu $sp, $sp, -16
  // 0x002b9294: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002b9298: addiu $t1, $zero, 8
  // 0x002b929c: jal 0x002b92c0
  // 0x002b92a0: nop
  // 0x002b92a4: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002b92a8: addiu $sp, $sp, 16
  // 0x002b92ac: jr $ra
  // 0x002b92b0: nop
  // 0x002b92b4: nop
  // 0x002b92b8: nop
  // 0x002b92bc: nop
  // 0x002b92c0: addiu $sp, $sp, -80
  // 0x002b92c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002b92c8: VU/COP2 0x7fb30030
  // 0x002b92cc: VU/COP2 0x7fb20020
}

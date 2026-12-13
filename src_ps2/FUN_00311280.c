// Tenchu Wrath of Heaven PS2 - FUN_00311280 size 64
int FUN_00311280(){
  // 0x00311280: addiu $sp, $sp, -64
  // 0x00311284: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00311288: addiu $a0, $sp, 16
  // 0x0031128c: jal 0x0010c5d8
  // 0x00311290: nop
  // 0x00311294: jal 0x0010c8e0
  // 0x00311298: nop
  // 0x0031129c: lw $a0, -27576($gp)
  // 0x003112a0: jal 0x002e5390
  // 0x003112a4: nop
  // 0x003112a8: sw $zero, -27576($gp)
  // 0x003112ac: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x003112b0: addiu $sp, $sp, 64
  // 0x003112b4: jr $ra
  // 0x003112b8: nop
  // 0x003112bc: nop
}

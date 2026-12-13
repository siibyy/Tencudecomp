// Tenchu Wrath of Heaven PS2 - FUN_002DE340 size 64
int FUN_002DE340(){
  // 0x002de340: addiu $sp, $sp, -16
  // 0x002de344: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002de348: jal 0x002e5390
  // 0x002de34c: nop
  // 0x002de350: addiu $v0, $zero, 1
  // 0x002de354: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002de358: addiu $sp, $sp, 16
  // 0x002de35c: jr $ra
  // 0x002de360: nop
  // 0x002de364: nop
  // 0x002de368: nop
  // 0x002de36c: nop
  // 0x002de370: sll $v0, $a1, 2
  // 0x002de374: addu $v0, $v0, $a0
  // 0x002de378: lw $v1, 176($v0)
  // 0x002de37c: bne $v1, $zero, -> 0x002de390
}

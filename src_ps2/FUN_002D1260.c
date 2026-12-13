// Tenchu Wrath of Heaven PS2 - FUN_002D1260 size 64
int FUN_002D1260(){
  // 0x002d1260: addiu $sp, $sp, -16
  // 0x002d1264: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002d1268: sw $a0, -27776($gp)
  // 0x002d126c: sw $zero, -27780($gp)
  // 0x002d1270: sw $a1, -27784($gp)
  // 0x002d1274: sw $a2, -27772($gp)
  // 0x002d1278: lui $a0, 0x0187
  // 0x002d127c: addiu $a0, $a0, 4224
  // 0x002d1280: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002d1284: addiu $a2, $zero, 4096
  // 0x002d1288: jal 0x00121cd8
  // 0x002d128c: nop
  // 0x002d1290: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002d1294: addiu $sp, $sp, 16
  // 0x002d1298: jr $ra
  // 0x002d129c: nop
}

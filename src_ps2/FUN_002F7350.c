// Tenchu Wrath of Heaven PS2 - FUN_002F7350 size 64
int FUN_002F7350(){
  // 0x002f7350: addiu $sp, $sp, -16
  // 0x002f7354: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f7358: addiu $a0, $zero, 1
  // 0x002f735c: jal 0x0010ce10
  // 0x002f7360: nop
  // 0x002f7364: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002f7368: addiu $sp, $sp, 16
  // 0x002f736c: jr $ra
  // 0x002f7370: nop
  // 0x002f7374: nop
  // 0x002f7378: nop
  // 0x002f737c: nop
  // 0x002f7380: addiu $sp, $sp, -16
  // 0x002f7384: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002f7388: lw $v0, -30896($gp)
  // 0x002f738c: beq $v0, $zero, -> 0x002f73ac
}

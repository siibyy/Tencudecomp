// Tenchu Wrath of Heaven PS2 - FUN_002BFF80 size 64
int FUN_002BFF80(){
  // 0x002bff80: addiu $sp, $sp, -64
  // 0x002bff84: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002bff88: lw $a0, -28464($gp)
  // 0x002bff8c: lui $v0, 0x8080
  // 0x002bff90: ori $v0, $v0, 0x8080
  // 0x002bff94: sw $v0, 48($sp)
  // 0x002bff98: addiu $v0, $zero, 64
  // 0x002bff9c: sw $v0, 52($sp)
  // 0x002bffa0: jal 0x002b5e30
  // 0x002bffa4: nop
  // 0x002bffa8: daddu $a0, $v0, $zero // 64-bit PS2
  // 0x002bffac: lui $v0, 0x0005
  // 0x002bffb0: ori $a1, $v0, 0x0010
  // 0x002bffb4: jal 0x002b7a80
  // 0x002bffb8: nop
  // 0x002bffbc: daddu $a0, $v0, $zero // 64-bit PS2
}

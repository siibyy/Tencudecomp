// Tenchu Wrath of Heaven PS2 - FUN_00265780 size 64
int FUN_00265780(){
  // 0x00265780: addiu $sp, $sp, -128
  // 0x00265784: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00265788: addiu $v0, $zero, 64
  // 0x0026578c: sw $v0, 60($sp)
  // 0x00265790: lui $v0, 0x8080
  // 0x00265794: ori $v0, $v0, 0x8080
  // 0x00265798: sw $v0, 56($sp)
  // 0x0026579c: lw $a0, -28464($gp)
  // 0x002657a0: jal 0x002b5bf0
  // 0x002657a4: nop
  // 0x002657a8: sw $v0, -28464($gp)
  // 0x002657ac: lw $a0, -28464($gp)
  // 0x002657b0: addiu $a1, $zero, 2
  // 0x002657b4: jal 0x002b6ee0
  // 0x002657b8: nop
  // 0x002657bc: sw $v0, -28464($gp)
}

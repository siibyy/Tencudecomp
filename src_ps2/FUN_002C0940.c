// Tenchu Wrath of Heaven PS2 - FUN_002C0940 size 64
int FUN_002C0940(){
  // 0x002c0940: addiu $sp, $sp, -96
  // 0x002c0944: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002c0948: VU/COP2 0x7fb10010
  // 0x002c094c: VU/COP2 0x7fb00000
  // 0x002c0950: lw $v1, -28640($gp)
  // 0x002c0954: andi $v1, $v1, 0x0020
  // 0x002c0958: bne $v1, $zero, -> 0x002c0b10
  // 0x002c095c: nop
  // 0x002c0960: lui $v0, 0x8080
  // 0x002c0964: ori $v0, $v0, 0x8080
  // 0x002c0968: addiu $s0, $sp, 80
  // 0x002c096c: sw $v0, 0($s0)
  // 0x002c0970: addiu $v0, $zero, 64
  // 0x002c0974: addiu $s1, $sp, 84
  // 0x002c0978: sw $v0, 0($s1)
  // 0x002c097c: lw $a0, -28464($gp)
}

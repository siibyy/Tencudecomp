// Tenchu Wrath of Heaven PS2 - FUN_002E57B0 size 64
int FUN_002E57B0(){
  // 0x002e57b0: addiu $sp, $sp, -16
  // 0x002e57b4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002e57b8: lui $a0, 0x0044
  // 0x002e57bc: addiu $a0, $a0, 4496
  // 0x002e57c0: addiu $a1, $zero, 3
  // 0x002e57c4: jal 0x00175e20
  // 0x002e57c8: nop
  // 0x002e57cc: lw $v1, -28788($gp)
  // 0x002e57d0: sll $v0, $v1, 1
  // 0x002e57d4: addu $v0, $v0, $v1
  // 0x002e57d8: sll $v1, $v0, 6
  // 0x002e57dc: lui $v0, 0x0187
  // 0x002e57e0: addiu $v0, $v0, 10400
  // 0x002e57e4: addu $a0, $v0, $v1
  // 0x002e57e8: addiu $a1, $zero, 12
  // 0x002e57ec: jal 0x00175e20
}

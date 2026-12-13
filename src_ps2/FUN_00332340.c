// Tenchu Wrath of Heaven PS2 - FUN_00332340 size 64
int FUN_00332340(){
  // 0x00332340: addiu $sp, $sp, -32
  // 0x00332344: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00332348: VU/COP2 0x7fb00000
  // 0x0033234c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00332350: lw $v0, -27564($gp)
  // 0x00332354: beq $v0, $zero, -> 0x00332364
  // 0x00332358: nop
  // 0x0033235c: beq $zero, $zero, -> 0x003323b4
  // 0x00332360: nop
  // 0x00332364: lui $a0, 0x0033
  // 0x00332368: addiu $a0, $a0, 9200
  // 0x0033236c: addiu $a1, $zero, 23000
  // 0x00332370: addiu $a2, $zero, 576
  // 0x00332374: lui $a3, 0x0047
  // 0x00332378: addiu $a3, $a3, 28560
  // 0x0033237c: jal 0x002e37c0
}

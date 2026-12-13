// Tenchu Wrath of Heaven PS2 - FUN_00356150 size 64
int FUN_00356150(){
  // 0x00356150: addiu $sp, $sp, -48
  // 0x00356154: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00356158: VU/COP2 0x7fb10010
  // 0x0035615c: VU/COP2 0x7fb00000
  // 0x00356160: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00356164: beq $zero, $zero, -> 0x0035620c
  // 0x00356168: nop
  // 0x0035616c: lui $a0, 0x0035
  // 0x00356170: addiu $a0, $a0, 24352
  // 0x00356174: addiu $a1, $zero, 7000
  // 0x00356178: addiu $a2, $zero, 464
  // 0x0035617c: lui $a3, 0x0047
  // 0x00356180: addiu $a3, $a3, 29264
  // 0x00356184: jal 0x002e37c0
  // 0x00356188: nop
  // 0x0035618c: daddu $s1, $v0, $zero // 64-bit PS2
}

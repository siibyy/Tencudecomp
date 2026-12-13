// Tenchu Wrath of Heaven PS2 - FUN_002EE370 size 64
int FUN_002EE370(){
  // 0x002ee370: addiu $sp, $sp, -16
  // 0x002ee374: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ee378: lui $a0, 0x002f
  // 0x002ee37c: addiu $a0, $a0, -7120
  // 0x002ee380: addiu $a1, $zero, 23000
  // 0x002ee384: addiu $a2, $zero, 2480
  // 0x002ee388: lui $a3, 0x0047
  // 0x002ee38c: addiu $a3, $a3, 25752
  // 0x002ee390: jal 0x002e37c0
  // 0x002ee394: nop
  // 0x002ee398: beq $v0, $zero, -> 0x002ee408
  // 0x002ee39c: nop
  // 0x002ee3a0: lui $v1, 0x002f
  // 0x002ee3a4: addiu $v1, $v1, -6784
  // 0x002ee3a8: sw $v1, 4($v0)
  // 0x002ee3ac: addiu $v1, $zero, 17
}

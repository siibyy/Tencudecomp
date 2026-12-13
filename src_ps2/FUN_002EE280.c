// Tenchu Wrath of Heaven PS2 - FUN_002EE280 size 64
int FUN_002EE280(){
  // 0x002ee280: addiu $sp, $sp, -32
  // 0x002ee284: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ee288: VU/COP2 0x7fb00000
  // 0x002ee28c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ee290: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002ee294: jal 0x00305ef0
  // 0x002ee298: nop
  // 0x002ee29c: addiu $v1, $zero, 3
  // 0x002ee2a0: beq $v0, $v1, -> 0x002ee314
  // 0x002ee2a4: nop
  // 0x002ee2a8: addiu $v1, $zero, 2
  // 0x002ee2ac: beq $v0, $v1, -> 0x002ee2f4
  // 0x002ee2b0: nop
  // 0x002ee2b4: addiu $v1, $zero, 1
  // 0x002ee2b8: beq $v0, $v1, -> 0x002ee2c8
  // 0x002ee2bc: nop
}

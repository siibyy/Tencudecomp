// Tenchu Wrath of Heaven PS2 - FUN_002095E0 size 64
int FUN_002095E0(){
  // 0x002095e0: addiu $sp, $sp, -64
  // 0x002095e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002095e8: VU/COP2 0x7fb20020
  // 0x002095ec: VU/COP2 0x7fb10010
  // 0x002095f0: VU/COP2 0x7fb00000
  // 0x002095f4: lui $s0, 0x003b
  // 0x002095f8: addiu $s0, $s0, -1600
  // 0x002095fc: lui $at, 0x003b
  // 0x00209600: lw $v1, -1600($at)
  // 0x00209604: beq $v1, $zero, -> 0x00209678
  // 0x00209608: nop
  // 0x0020960c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00209610: beq $zero, $zero, -> 0x00209644
  // 0x00209614: nop
  // 0x00209618: sll $v1, $s1, 6
  // 0x0020961c: lw $v0, 16($s0)
}

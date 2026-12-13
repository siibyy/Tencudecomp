// Tenchu Wrath of Heaven PS2 - FUN_002679A0 size 64
int FUN_002679A0(){
  // 0x002679a0: addiu $sp, $sp, -16
  // 0x002679a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002679a8: lw $a3, 364($a0)
  // 0x002679ac: lui $v1, 0x6d44
  // 0x002679b0: ori $v1, $v1, 0x4c4f
  // 0x002679b4: bne $a3, $v1, -> 0x002679cc
  // 0x002679b8: nop
  // 0x002679bc: jal 0x00267680
  // 0x002679c0: nop
  // 0x002679c4: beq $zero, $zero, -> 0x002679e4
  // 0x002679c8: nop
  // 0x002679cc: lui $v1, 0x6d57
  // 0x002679d0: ori $v1, $v1, 0x454e
  // 0x002679d4: bne $a3, $v1, -> 0x002679e4
  // 0x002679d8: nop
  // 0x002679dc: jal 0x00267770
}

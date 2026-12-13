// Tenchu Wrath of Heaven PS2 - FUN_00289760 size 64
int FUN_00289760(){
  // 0x00289760: addiu $sp, $sp, -32
  // 0x00289764: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00289768: VU/COP2 0x7fb00000
  // 0x0028976c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00289770: jal 0x00289010
  // 0x00289774: nop
  // 0x00289778: bne $v0, $zero, -> 0x0028978c
  // 0x0028977c: nop
  // 0x00289780: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00289784: jal 0x002890c0
  // 0x00289788: nop
  // 0x0028978c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00289790: jal 0x00288b60
  // 0x00289794: nop
  // 0x00289798: lui $v1, 0x3f80
  // 0x0028979c: sw $v1, 604($s0)
}

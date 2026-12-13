// Tenchu Wrath of Heaven PS2 - FUN_0014F980 size 64
int FUN_0014F980(){
  // 0x0014f980: addiu $sp, $sp, -16
  // 0x0014f984: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0014f988: lw $a1, 784($a0)
  // 0x0014f98c: addiu $v1, $zero, 118
  // 0x0014f990: beq $a1, $v1, -> 0x0014f9f0
  // 0x0014f994: nop
  // 0x0014f998: addiu $v1, $zero, 117
  // 0x0014f99c: beq $a1, $v1, -> 0x0014f9d4
  // 0x0014f9a0: nop
  // 0x0014f9a4: addiu $v1, $zero, 116
  // 0x0014f9a8: beq $a1, $v1, -> 0x0014f9b8
  // 0x0014f9ac: nop
  // 0x0014f9b0: beq $zero, $zero, -> 0x0014fa04
  // 0x0014f9b4: nop
  // 0x0014f9b8: lw $v0, 808($a0)
  // 0x0014f9bc: lw $v0, 32($v0)
}

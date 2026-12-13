// Tenchu Wrath of Heaven PS2 - FUN_002A5980 size 64
int FUN_002A5980(){
  // 0x002a5980: addiu $sp, $sp, -32
  // 0x002a5984: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002a5988: VU/COP2 0x7fb00000
  // 0x002a598c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a5990: lw $v0, 1396($a0)
  // 0x002a5994: addu $v0, $v0, $a1
  // 0x002a5998: sw $v0, 1396($a0)
  // 0x002a599c: lw $v0, 1396($a0)
  // 0x002a59a0: unknown op=0x0a raw=0x284103e9
  // 0x002a59a4: bne $at, $zero, -> 0x002a59b4
  // 0x002a59a8: nop
  // 0x002a59ac: addiu $v0, $zero, 1000
  // 0x002a59b0: sw $v0, 1396($s0)
  // 0x002a59b4: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x002a59b8: jal 0x0023bf10
  // 0x002a59bc: nop
}

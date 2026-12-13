// Tenchu Wrath of Heaven PS2 - FUN_002DC9B0 size 64
int FUN_002DC9B0(){
  // 0x002dc9b0: addiu $sp, $sp, -144
  // 0x002dc9b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002dc9b8: VU/COP2 0x7fb00000
  // 0x002dc9bc: lui $s0, 0x0187
  // 0x002dc9c0: addiu $s0, $s0, 10272
  // 0x002dc9c4: lw $v1, -27732($gp)
  // 0x002dc9c8: beq $v1, $zero, -> 0x002dcc64
  // 0x002dc9cc: nop
  // 0x002dc9d0: sw $zero, -27732($gp)
  // 0x002dc9d4: sw $zero, 64($sp)
  // 0x002dc9d8: addiu $v0, $zero, 64
  // 0x002dc9dc: sw $v0, 68($sp)
  // 0x002dc9e0: lw $a0, -28464($gp)
  // 0x002dc9e4: jal 0x002b5bf0
  // 0x002dc9e8: nop
  // 0x002dc9ec: sw $v0, -28464($gp)
}

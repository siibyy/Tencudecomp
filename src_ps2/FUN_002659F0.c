// Tenchu Wrath of Heaven PS2 - FUN_002659F0 size 64
int FUN_002659F0(){
  // 0x002659f0: addiu $sp, $sp, -48
  // 0x002659f4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002659f8: VU/COP2 0x7fb10010
  // 0x002659fc: VU/COP2 0x7fb00000
  // 0x00265a00: lw $s0, -28616($gp)
  // 0x00265a04: addiu $s1, $s0, 160
  // 0x00265a08: addiu $v0, $zero, 320
  // 0x00265a0c: sw $v0, 144($s0)
  // 0x00265a10: lw $v0, -28312($gp)
  // 0x00265a14: bgez $v0, -> 0x00265a20
  // 0x00265a18: nop
  // 0x00265a1c: sw $zero, -28312($gp)
  // 0x00265a20: lw $a0, -28464($gp)
  // 0x00265a24: jal 0x002b5bf0
  // 0x00265a28: nop
  // 0x00265a2c: sw $v0, -28464($gp)
}

// Tenchu Wrath of Heaven PS2 - FUN_001633E0 size 64
int FUN_001633E0(){
  // 0x001633e0: addiu $sp, $sp, -48
  // 0x001633e4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001633e8: VU/COP2 0x7fb00000
  // 0x001633ec: daddu $a1, $a0, $zero // 64-bit PS2
  // 0x001633f0: addiu $s0, $a1, 1744
  // 0x001633f4: lw $a0, 1752($a0)
  // 0x001633f8: addiu $v1, $zero, 1
  // 0x001633fc: beq $a0, $v1, -> 0x00163430
  // 0x00163400: nop
  // 0x00163404: beq $a0, $zero, -> 0x0016340c
  // 0x00163408: nop
  // 0x0016340c: addiu $v0, $zero, 1
  // 0x00163410: sw $v0, 8($s0)
  // 0x00163414: addiu $a0, $zero, 30
  // 0x00163418: jal 0x00151650
  // 0x0016341c: nop
}

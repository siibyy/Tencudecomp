// Tenchu Wrath of Heaven PS2 - FUN_001A02B0 size 64
int FUN_001A02B0(){
  // 0x001a02b0: addiu $sp, $sp, -48
  // 0x001a02b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a02b8: VU/COP2 0x7fb10010
  // 0x001a02bc: VU/COP2 0x7fb00000
  // 0x001a02c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a02c4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001a02c8: lw $a0, -28464($gp)
  // 0x001a02cc: jal 0x002b5e30
  // 0x001a02d0: nop
  // 0x001a02d4: sw $v0, -28464($gp)
  // 0x001a02d8: lw $a0, -28464($gp)
  // 0x001a02dc: addiu $a1, $zero, 1
  // 0x001a02e0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001a02e4: jal 0x002b7550
  // 0x001a02e8: nop
  // 0x001a02ec: sw $v0, -28464($gp)
}

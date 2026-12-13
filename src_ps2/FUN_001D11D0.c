// Tenchu Wrath of Heaven PS2 - FUN_001D11D0 size 64
int FUN_001D11D0(){
  // 0x001d11d0: addiu $sp, $sp, -48
  // 0x001d11d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d11d8: VU/COP2 0x7fb10010
  // 0x001d11dc: VU/COP2 0x7fb00000
  // 0x001d11e0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d11e4: lw $a0, -28464($gp)
  // 0x001d11e8: jal 0x002b5e30
  // 0x001d11ec: nop
  // 0x001d11f0: sw $v0, -28464($gp)
  // 0x001d11f4: lw $a0, -28464($gp)
  // 0x001d11f8: addiu $a1, $zero, 1
  // 0x001d11fc: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001d1200: jal 0x002b7550
  // 0x001d1204: nop
  // 0x001d1208: sw $v0, -28464($gp)
  // 0x001d120c: lw $a0, -28464($gp)
}

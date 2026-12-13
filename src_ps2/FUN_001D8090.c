// Tenchu Wrath of Heaven PS2 - FUN_001D8090 size 64
int FUN_001D8090(){
  // 0x001d8090: addiu $sp, $sp, -32
  // 0x001d8094: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d8098: VU/COP2 0x7fb00000
  // 0x001d809c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d80a0: lw $a0, -28464($gp)
  // 0x001d80a4: jal 0x002b5e30
  // 0x001d80a8: nop
  // 0x001d80ac: sw $v0, -28464($gp)
  // 0x001d80b0: lw $a0, -28464($gp)
  // 0x001d80b4: addiu $a1, $zero, 1
  // 0x001d80b8: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x001d80bc: jal 0x002b7550
  // 0x001d80c0: nop
  // 0x001d80c4: sw $v0, -28464($gp)
  // 0x001d80c8: lw $a0, -28464($gp)
  // 0x001d80cc: addiu $a1, $zero, 4
}

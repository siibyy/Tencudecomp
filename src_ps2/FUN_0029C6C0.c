// Tenchu Wrath of Heaven PS2 - FUN_0029C6C0 size 64
int FUN_0029C6C0(){
  // 0x0029c6c0: addiu $sp, $sp, -16
  // 0x0029c6c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0029c6c8: sw $a1, 168($a0)
  // 0x0029c6cc: lw $v0, 160($a0)
  // 0x0029c6d0: ori $v0, $v0, 0x0020
  // 0x0029c6d4: sw $v0, 160($a0)
  // 0x0029c6d8: unknown op=0x25 raw=0x94a20320
  // 0x0029c6dc: unknown op=0x29 raw=0xa48200b4
  // 0x0029c6e0: beq $a3, $zero, -> 0x0029c6f8
  // 0x0029c6e4: nop
  // 0x0029c6e8: lui $a1, 0x002a
  // 0x0029c6ec: addiu $a1, $a1, -14768
  // 0x0029c6f0: beq $zero, $zero, -> 0x0029c700
  // 0x0029c6f4: nop
  // 0x0029c6f8: lui $a1, 0x002a
  // 0x0029c6fc: addiu $a1, $a1, -14928
}

// Tenchu Wrath of Heaven PS2 - FUN_0023F230 size 64
int FUN_0023F230(){
  // 0x0023f230: addiu $sp, $sp, -48
  // 0x0023f234: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023f238: VU/COP2 0x7fb10010
  // 0x0023f23c: VU/COP2 0x7fb00000
  // 0x0023f240: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0023f244: addiu $s0, $s1, 1744
  // 0x0023f248: ld $t0, 1744($a0) // PS2 64-bit Load Doubleword
  // 0x0023f24c: lw $t1, 1752($a0)
  // 0x0023f250: sd $t0, 272($a0) // PS2 64-bit Store Doubleword
  // 0x0023f254: sw $t1, 280($a0)
  // 0x0023f258: lw $v0, 788($a0)
  // 0x0023f25c: andi $v0, $v0, 0x0040
  // 0x0023f260: beq $v0, $zero, -> 0x0023f2a8
  // 0x0023f264: nop
  // 0x0023f268: lwc2 $vf12, 292($s1) // VU PS2
  // 0x0023f26c: jal 0x001511c0
}

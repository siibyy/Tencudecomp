// Tenchu Wrath of Heaven PS2 - FUN_002991F0 size 64
int FUN_002991F0(){
  // 0x002991f0: addiu $sp, $sp, -48
  // 0x002991f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002991f8: VU/COP2 0x7fb00000
  // 0x002991fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00299200: lw $v1, 160($a0)
  // 0x00299204: lui $v0, 0x0002
  // 0x00299208: and $v0, $v1, $v0
  // 0x0029920c: beq $v0, $zero, -> 0x002992b0
  // 0x00299210: nop
  // 0x00299214: lw $v0, -28060($gp)
  // 0x00299218: lbu $v0, 55($v0)
  // 0x0029921c: bne $v0, $zero, -> 0x002992b0
  // 0x00299220: nop
  // 0x00299224: lh $v0, 184($s0)
  // 0x00299228: addiu $v0, $v0, 1
  // 0x0029922c: sh $v0, 184($s0)
}

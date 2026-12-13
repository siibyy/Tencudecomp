// Tenchu Wrath of Heaven PS2 - FUN_0021D7A0 size 64
int FUN_0021D7A0(){
  // 0x0021d7a0: addiu $sp, $sp, -32
  // 0x0021d7a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0021d7a8: VU/COP2 0x7fb00000
  // 0x0021d7ac: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0021d7b0: jal 0x0020cd40
  // 0x0021d7b4: nop
  // 0x0021d7b8: beq $v0, $zero, -> 0x0021d7dc
  // 0x0021d7bc: nop
  // 0x0021d7c0: lw $v0, 1224($s0)
  // 0x0021d7c4: ori $v0, $v0, 0x0020
  // 0x0021d7c8: sw $v0, 1224($s0)
  // 0x0021d7cc: unknown op=0x29 raw=0xa60004f8
  // 0x0021d7d0: addiu $v0, $zero, 1
  // 0x0021d7d4: beq $zero, $zero, -> 0x0021d924
  // 0x0021d7d8: nop
  // 0x0021d7dc: daddu $a0, $s0, $zero // 64-bit PS2
}

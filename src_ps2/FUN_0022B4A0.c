// Tenchu Wrath of Heaven PS2 - FUN_0022B4A0 size 64
int FUN_0022B4A0(){
  // 0x0022b4a0: addiu $sp, $sp, -48
  // 0x0022b4a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0022b4a8: VU/COP2 0x7fb10010
  // 0x0022b4ac: VU/COP2 0x7fb00000
  // 0x0022b4b0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0022b4b4: beq $zero, $zero, -> 0x0022b50c
  // 0x0022b4b8: nop
  // 0x0022b4bc: sll $a0, $s0, 2
  // 0x0022b4c0: lw $v1, -28868($gp)
  // 0x0022b4c4: addu $v1, $v1, $a0
  // 0x0022b4c8: lw $s1, 0($v1)
  // 0x0022b4cc: unknown op=0x24 raw=0x92230002
  // 0x0022b4d0: andi $v1, $v1, 0x0080
  // 0x0022b4d4: beq $v1, $zero, -> 0x0022b4e8
  // 0x0022b4d8: nop
  // 0x0022b4dc: daddu $a0, $s1, $zero // 64-bit PS2
}

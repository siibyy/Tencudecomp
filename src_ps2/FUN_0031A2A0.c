// Tenchu Wrath of Heaven PS2 - FUN_0031A2A0 size 64
int FUN_0031A2A0(){
  // 0x0031a2a0: addiu $sp, $sp, -48
  // 0x0031a2a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0031a2a8: VU/COP2 0x7fb10010
  // 0x0031a2ac: VU/COP2 0x7fb00000
  // 0x0031a2b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0031a2b4: lui $a0, 0x0032
  // 0x0031a2b8: addiu $a0, $a0, -23648
  // 0x0031a2bc: lui $a1, 0x0032
  // 0x0031a2c0: addiu $a1, $a1, -23184
  // 0x0031a2c4: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0031a2c8: jal 0x0028ae70
  // 0x0031a2cc: nop
  // 0x0031a2d0: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0031a2d4: beq $s0, $zero, -> 0x0031a34c
  // 0x0031a2d8: nop
  // 0x0031a2dc: sw $s1, 168($s0)
}

// Tenchu Wrath of Heaven PS2 - FUN_0028D390 size 64
int FUN_0028D390(){
  // 0x0028d390: addiu $sp, $sp, -32
  // 0x0028d394: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028d398: VU/COP2 0x7fb00000
  // 0x0028d39c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028d3a0: daddu $a2, $a1, $zero // 64-bit PS2
  // 0x0028d3a4: lw $v0, 168($a0)
  // 0x0028d3a8: addiu $a0, $s0, 32
  // 0x0028d3ac: addiu $a1, $v0, 160
  // 0x0028d3b0: jal 0x00269820
  // 0x0028d3b4: nop
  // 0x0028d3b8: addiu $a0, $s0, 192
  // 0x0028d3bc: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0028d3c0: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0028d3c4: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0028d3c8: jal 0x00263050
  // 0x0028d3cc: nop
}

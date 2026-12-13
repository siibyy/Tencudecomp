// Tenchu Wrath of Heaven PS2 - FUN_0018D8B0 size 64
int FUN_0018D8B0(){
  // 0x0018d8b0: addiu $sp, $sp, -64
  // 0x0018d8b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018d8b8: VU/COP2 0x7fb20020
  // 0x0018d8bc: VU/COP2 0x7fb10010
  // 0x0018d8c0: VU/COP2 0x7fb00000
  // 0x0018d8c4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0018d8c8: addiu $s1, $zero, 1
  // 0x0018d8cc: unknown op=0x21 raw=0x8483032e
  // 0x0018d8d0: beq $v1, $zero, -> 0x0018d9f0
  // 0x0018d8d4: nop
  // 0x0018d8d8: lw $a0, -28464($gp)
  // 0x0018d8dc: jal 0x002b5e30
  // 0x0018d8e0: nop
  // 0x0018d8e4: sw $v0, -28464($gp)
  // 0x0018d8e8: lw $a0, -28464($gp)
  // 0x0018d8ec: daddu $a1, $s1, $zero // 64-bit PS2
}

// Tenchu Wrath of Heaven PS2 - FUN_0010D5A8 size 64
int FUN_0010D5A8(){
  // 0x0010d5a8: addiu $sp, $sp, -64
  // 0x0010d5ac: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010d5b0: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010d5b4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0010d5b8: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010d5bc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0010d5c0: bne $a0, $zero, -> 0x0010d600
  // 0x0010d5c4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010d5c8: lui $s0, 0x0038
  // 0x0010d5cc: lw $v0, -23152($s0)
  // 0x0010d5d0: bne $v0, $zero, -> 0x0010d5f0
  // 0x0010d5d4: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0010d5d8: jal 0x0010e600
  // 0x0010d5dc: nop
  // 0x0010d5e0: beq $v0, $zero, -> 0x0010d600
  // 0x0010d5e4: addiu $v0, $zero, 1
}

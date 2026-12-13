// Tenchu Wrath of Heaven PS2 - FUN_0010D528 size 64
int FUN_0010D528(){
  // 0x0010d528: addiu $sp, $sp, -64
  // 0x0010d52c: addiu $a0, $a0, -1
  // 0x0010d530: sd $s2, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0010d534: unknown op=0x0b raw=0x2c840002
  // 0x0010d538: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010d53c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0010d540: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0010d544: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0010d548: beq $a0, $zero, -> 0x0010d588
  // 0x0010d54c: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010d550: lui $s0, 0x0038
  // 0x0010d554: lw $v0, -23152($s0)
  // 0x0010d558: bne $v0, $zero, -> 0x0010d578
  // 0x0010d55c: daddu $a0, $s1, $zero // 64-bit PS2
  // 0x0010d560: jal 0x0010e600
  // 0x0010d564: nop
}

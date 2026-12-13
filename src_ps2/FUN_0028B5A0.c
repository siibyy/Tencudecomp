// Tenchu Wrath of Heaven PS2 - FUN_0028B5A0 size 64
int FUN_0028B5A0(){
  // 0x0028b5a0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0028b5a4: lw $v1, -28060($gp)
  // 0x0028b5a8: beq $v1, $zero, -> 0x0028b5b8
  // 0x0028b5ac: nop
  // 0x0028b5b0: unknown op=0x25 raw=0x9462003e
  // 0x0028b5b4: andi $v0, $v0, 0x8000
  // 0x0028b5b8: jr $ra
  // 0x0028b5bc: nop
  // 0x0028b5c0: addiu $sp, $sp, -64
  // 0x0028b5c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0028b5c8: VU/COP2 0x7fb10010
  // 0x0028b5cc: VU/COP2 0x7fb00000
  // 0x0028b5d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0028b5d4: addiu $v1, $sp, 48
  // 0x0028b5d8: unknown op=0x31 raw=0xc7808698
  // 0x0028b5dc: unknown op=0x21 raw=0x8782869c
}

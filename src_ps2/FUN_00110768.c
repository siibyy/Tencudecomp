// Tenchu Wrath of Heaven PS2 - FUN_00110768 size 64
int FUN_00110768(){
  // 0x00110768: addiu $sp, $sp, -48
  // 0x0011076c: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00110770: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00110774: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00110778: jal 0x00110708
  // 0x0011077c: lui $s1, 0x0038
  // 0x00110780: jal 0x0010cfa0
  // 0x00110784: lw $a0, -22968($s1)
  // 0x00110788: lui $v1, 0x0050
  // 0x0011078c: addiu $s0, $v1, -14592
  // 0x00110790: addiu $v1, $s0, 512
  // 0x00110794: unknown op=0x00 raw=0x0203102b
  // 0x00110798: beq $v0, $zero, -> 0x001107d0
  // 0x0011079c: lui $a1, 0x1000
  // 0x001107a0: lw $v0, 4($s0)
  // 0x001107a4: nop
}

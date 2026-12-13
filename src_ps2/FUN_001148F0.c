// Tenchu Wrath of Heaven PS2 - FUN_001148F0 size 64
int FUN_001148F0(){
  // 0x001148f0: addiu $sp, $sp, -64
  // 0x001148f4: sd $s1, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001148f8: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001148fc: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00114900: jal 0x00114318
  // 0x00114904: sd $s0, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00114908: bltz $v0, -> 0x0011496c
  // 0x0011490c: lui $v0, 0xffff
  // 0x00114910: jal 0x00114418
  // 0x00114914: nop
  // 0x00114918: beq $v0, $zero, -> 0x0011492c
  // 0x0011491c: lui $s0, 0x0050
  // 0x00114920: lui $v0, 0xfffe
  // 0x00114924: beq $zero, $zero, -> 0x0011496c
  // 0x00114928: ori $v0, $v0, 0xfffc
  // 0x0011492c: lui $a0, 0x0050
}

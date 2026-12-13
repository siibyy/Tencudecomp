// Tenchu Wrath of Heaven PS2 - FUN_00100440 size 64
int FUN_00100440(){
  // 0x00100440: addiu $sp, $sp, -320
  // 0x00100444: lui $a0, 0x0047
  // 0x00100448: sd $s2, 288($sp) // PS2 64-bit Store Doubleword
  // 0x0010044c: addiu $a1, $zero, 1
  // 0x00100450: sd $ra, 304($sp) // PS2 64-bit Store Doubleword
  // 0x00100454: addiu $a0, $a0, -15232
  // 0x00100458: sd $s1, 272($sp) // PS2 64-bit Store Doubleword
  // 0x0010045c: jal 0x00111010
  // 0x00100460: sd $s0, 256($sp) // PS2 64-bit Store Doubleword
  // 0x00100464: daddu $s2, $v0, $zero // 64-bit PS2
  // 0x00100468: bgez $s2, -> 0x00100478
  // 0x0010046c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00100470: beq $zero, $zero, -> 0x001004c8
  // 0x00100474: addiu $v0, $zero, -1
  // 0x00100478: beq $zero, $zero, -> 0x00100484
  // 0x0010047c: daddu $s0, $sp, $zero // 64-bit PS2
}

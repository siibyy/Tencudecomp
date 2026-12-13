// Tenchu Wrath of Heaven PS2 - FUN_001107F0 size 64
int FUN_001107F0(){
  // 0x001107f0: addiu $sp, $sp, -48
  // 0x001107f4: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001107f8: sd $s1, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001107fc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00110800: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00110804: jal 0x00110708
  // 0x00110808: lui $s1, 0x0038
  // 0x0011080c: jal 0x0010cfa0
  // 0x00110810: lw $a0, -22968($s1)
  // 0x00110814: unknown op=0x0b raw=0x2e030020
  // 0x00110818: bne $v1, $zero, -> 0x00110830
  // 0x0011081c: lui $v0, 0x0050
  // 0x00110820: jal 0x0010cf80
  // 0x00110824: lw $a0, -22968($s1)
  // 0x00110828: beq $zero, $zero, -> 0x00110848
  // 0x0011082c: daddu $v0, $zero, $zero // 64-bit PS2
}

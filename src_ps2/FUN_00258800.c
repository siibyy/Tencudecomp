// Tenchu Wrath of Heaven PS2 - FUN_00258800 size 64
int FUN_00258800(){
  // 0x00258800: addiu $sp, $sp, -64
  // 0x00258804: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00258808: VU/COP2 0x7fb20020
  // 0x0025880c: VU/COP2 0x7fb10010
  // 0x00258810: VU/COP2 0x7fb00000
  // 0x00258814: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00258818: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0025881c: lui $at, 0x0164
  // 0x00258820: unknown op=0x25 raw=0x9423a440
  // 0x00258824: bne $v1, $zero, -> 0x00258a88
  // 0x00258828: nop
  // 0x0025882c: andi $v0, $s1, 0x00ff
  // 0x00258830: unknown op=0x0b raw=0x2c410009
  // 0x00258834: beq $at, $zero, -> 0x00258f20
  // 0x00258838: nop
  // 0x0025883c: lui $v1, 0x0047
}

// Tenchu Wrath of Heaven PS2 - FUN_0033E380 size 64
int FUN_0033E380(){
  // 0x0033e380: addiu $sp, $sp, -256
  // 0x0033e384: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0033e388: VU/COP2 0x7fb30030
  // 0x0033e38c: VU/COP2 0x7fb20020
  // 0x0033e390: VU/COP2 0x7fb10010
  // 0x0033e394: VU/COP2 0x7fb00000
  // 0x0033e398: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0033e39c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0033e3a0: lw $v1, -28608($gp)
  // 0x0033e3a4: addiu $v1, $v1, 112
  // 0x0033e3a8: unknown op=0x36 raw=0xd8640000
  // 0x0033e3ac: unknown op=0x36 raw=0xd8650010
  // 0x0033e3b0: unknown op=0x36 raw=0xd8660020
  // 0x0033e3b4: unknown op=0x36 raw=0xd8670030
  // 0x0033e3b8: addiu $v1, $zero, 328
  // 0x0033e3bc: sw $v1, 224($sp)
}

// Tenchu Wrath of Heaven PS2 - FUN_0023B7E0 size 64
int FUN_0023B7E0(){
  // 0x0023b7e0: addiu $sp, $sp, -96
  // 0x0023b7e4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0023b7e8: VU/COP2 0x7fb40040
  // 0x0023b7ec: VU/COP2 0x7fb30030
  // 0x0023b7f0: VU/COP2 0x7fb20020
  // 0x0023b7f4: VU/COP2 0x7fb10010
  // 0x0023b7f8: VU/COP2 0x7fb00000
  // 0x0023b7fc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0023b800: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0023b804: unknown op=0x25 raw=0x94b002c2
  // 0x0023b808: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0023b80c: beq $zero, $zero, -> 0x0023b900
  // 0x0023b810: nop
  // 0x0023b814: andi $v1, $s0, 0xffff
  // 0x0023b818: addiu $v0, $zero, 10005
  // 0x0023b81c: bne $v1, $v0, -> 0x0023b850
}

// Tenchu Wrath of Heaven PS2 - FUN_001A47D0 size 64
int FUN_001A47D0(){
  // 0x001a47d0: addiu $sp, $sp, -64
  // 0x001a47d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a47d8: VU/COP2 0x7fb20020
  // 0x001a47dc: VU/COP2 0x7fb10010
  // 0x001a47e0: VU/COP2 0x7fb00000
  // 0x001a47e4: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001a47e8: addiu $s1, $zero, 1
  // 0x001a47ec: unknown op=0x21 raw=0x848300a6
  // 0x001a47f0: beq $v1, $zero, -> 0x001a4960
  // 0x001a47f4: nop
  // 0x001a47f8: lw $v1, 160($s0)
  // 0x001a47fc: lw $a0, 376($v1)
  // 0x001a4800: lw $v1, -28772($gp)
  // 0x001a4804: bne $a0, $v1, -> 0x001a4818
  // 0x001a4808: nop
  // 0x001a480c: daddu $v1, $s1, $zero // 64-bit PS2
}

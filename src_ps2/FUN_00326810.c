// Tenchu Wrath of Heaven PS2 - FUN_00326810 size 64
int FUN_00326810(){
  // 0x00326810: addiu $sp, $sp, -64
  // 0x00326814: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00326818: VU/COP2 0x7fb20020
  // 0x0032681c: VU/COP2 0x7fb10010
  // 0x00326820: VU/COP2 0x7fb00000
  // 0x00326824: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00326828: addiu $s1, $zero, 1
  // 0x0032682c: unknown op=0x21 raw=0x848307ec
  // 0x00326830: beq $v1, $zero, -> 0x003269a8
  // 0x00326834: nop
  // 0x00326838: lw $a1, 32($s0)
  // 0x0032683c: lw $a0, 376($a1)
  // 0x00326840: lw $v1, -28772($gp)
  // 0x00326844: bne $a0, $v1, -> 0x00326858
  // 0x00326848: nop
  // 0x0032684c: daddu $v1, $s1, $zero // 64-bit PS2
}

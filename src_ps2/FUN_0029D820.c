// Tenchu Wrath of Heaven PS2 - FUN_0029D820 size 64
int FUN_0029D820(){
  // 0x0029d820: addiu $sp, $sp, -256
  // 0x0029d824: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0029d828: VU/COP2 0x7fb50050
  // 0x0029d82c: VU/COP2 0x7fb40040
  // 0x0029d830: VU/COP2 0x7fb30030
  // 0x0029d834: VU/COP2 0x7fb20020
  // 0x0029d838: VU/COP2 0x7fb10010
  // 0x0029d83c: VU/COP2 0x7fb00000
  // 0x0029d840: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0029d844: lw $s0, 700($a0)
  // 0x0029d848: lw $s3, 628($a0)
  // 0x0029d84c: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x0029d850: daddu $s5, $zero, $zero // 64-bit PS2
  // 0x0029d854: unknown op=0x24 raw=0x9082023b
  // 0x0029d858: beq $v0, $zero, -> 0x0029d87c
  // 0x0029d85c: nop
}

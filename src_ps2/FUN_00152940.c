// Tenchu Wrath of Heaven PS2 - FUN_00152940 size 64
int FUN_00152940(){
  // 0x00152940: addiu $sp, $sp, -80
  // 0x00152944: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00152948: VU/COP2 0x7fb10020
  // 0x0015294c: VU/COP2 0x7fb00010
  // 0x00152950: unknown op=0x39 raw=0xe7b40000
  // 0x00152954: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00152958: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0015295c: bne $t1, $zero, -> 0x00152974
  // 0x00152960: nop
  // 0x00152964: lq $t0, 0($s1) // PS2 128-bit
  // 0x00152968: VU/COP2 0x7ce80000
  // 0x0015296c: beq $zero, $zero, -> 0x00152aa0
  // 0x00152970: nop
  // 0x00152974: jal 0x0029c880
  // 0x00152978: nop
  // 0x0015297c: daddu $s0, $v0, $zero // 64-bit PS2
}

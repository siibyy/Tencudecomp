// Tenchu Wrath of Heaven PS2 - FUN_00152920 size 64
int FUN_00152920(){
  // 0x00152920: sll $a0, $a0, 2
  // 0x00152924: addiu $v1, $gp, -28048
  // 0x00152928: addu $v1, $v1, $a0
  // 0x0015292c: lw $a0, 0($v1)
  // 0x00152930: addiu $v1, $zero, 2
  // 0x00152934: unknown op=0x28 raw=0xa08302b3
  // 0x00152938: jr $ra
  // 0x0015293c: nop
  // 0x00152940: addiu $sp, $sp, -80
  // 0x00152944: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00152948: VU/COP2 0x7fb10020
  // 0x0015294c: VU/COP2 0x7fb00010
  // 0x00152950: unknown op=0x39 raw=0xe7b40000
  // 0x00152954: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00152958: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0015295c: bne $t1, $zero, -> 0x00152974
}

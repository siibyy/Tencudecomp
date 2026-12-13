// Tenchu Wrath of Heaven PS2 - FUN_00349820 size 64
int FUN_00349820(){
  // 0x00349820: addiu $sp, $sp, -272
  // 0x00349824: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00349828: VU/COP2 0x7fb40040
  // 0x0034982c: VU/COP2 0x7fb30030
  // 0x00349830: VU/COP2 0x7fb20020
  // 0x00349834: VU/COP2 0x7fb10010
  // 0x00349838: VU/COP2 0x7fb00000
  // 0x0034983c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00349840: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00349844: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x00349848: addiu $s0, $zero, 8
  // 0x0034984c: lw $v1, 32($a0)
  // 0x00349850: addu $v1, $a3, $v1
  // 0x00349854: unknown op=0x24 raw=0x9064017c
  // 0x00349858: addiu $v1, $zero, 2
  // 0x0034985c: bne $a0, $v1, -> 0x00349868
}

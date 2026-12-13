// Tenchu Wrath of Heaven PS2 - FUN_003490D0 size 64
int FUN_003490D0(){
  // 0x003490d0: addiu $sp, $sp, -272
  // 0x003490d4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x003490d8: VU/COP2 0x7fb40040
  // 0x003490dc: VU/COP2 0x7fb30030
  // 0x003490e0: VU/COP2 0x7fb20020
  // 0x003490e4: VU/COP2 0x7fb10010
  // 0x003490e8: VU/COP2 0x7fb00000
  // 0x003490ec: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x003490f0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003490f4: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x003490f8: addiu $s0, $zero, 8
  // 0x003490fc: lw $v1, 32($a0)
  // 0x00349100: addu $v1, $a3, $v1
  // 0x00349104: unknown op=0x24 raw=0x9064017c
  // 0x00349108: addiu $v1, $zero, 2
  // 0x0034910c: bne $a0, $v1, -> 0x00349118
}

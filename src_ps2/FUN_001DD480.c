// Tenchu Wrath of Heaven PS2 - FUN_001DD480 size 64
int FUN_001DD480(){
  // 0x001dd480: addiu $sp, $sp, -96
  // 0x001dd484: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001dd488: VU/COP2 0x7fb40040
  // 0x001dd48c: VU/COP2 0x7fb30030
  // 0x001dd490: VU/COP2 0x7fb20020
  // 0x001dd494: VU/COP2 0x7fb10010
  // 0x001dd498: VU/COP2 0x7fb00000
  // 0x001dd49c: addiu $s0, $a0, 132
  // 0x001dd4a0: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001dd4a4: beq $zero, $zero, -> 0x001dd6bc
  // 0x001dd4a8: nop
  // 0x001dd4ac: sll $v1, $s1, 1
  // 0x001dd4b0: addu $v1, $v1, $s0
  // 0x001dd4b4: addiu $s3, $v1, 420
  // 0x001dd4b8: unknown op=0x21 raw=0x846401a4
  // 0x001dd4bc: addiu $v1, $zero, 1
}

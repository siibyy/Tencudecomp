// Tenchu Wrath of Heaven PS2 - FUN_003764C0 size 64
int FUN_003764C0(){
  // 0x003764c0: addiu $sp, $sp, -96
  // 0x003764c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003764c8: VU/COP2 0x7fb30030
  // 0x003764cc: VU/COP2 0x7fb20020
  // 0x003764d0: VU/COP2 0x7fb10010
  // 0x003764d4: VU/COP2 0x7fb00000
  // 0x003764d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x003764dc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003764e0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x003764e4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003764e8: beq $zero, $zero, -> 0x00376734
  // 0x003764ec: nop
  // 0x003764f0: sll $v1, $s0, 1
  // 0x003764f4: addu $v1, $v1, $s2
  // 0x003764f8: unknown op=0x21 raw=0x84640148
  // 0x003764fc: addiu $v1, $zero, 1
}

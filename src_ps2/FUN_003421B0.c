// Tenchu Wrath of Heaven PS2 - FUN_003421B0 size 64
int FUN_003421B0(){
  // 0x003421b0: addiu $sp, $sp, -96
  // 0x003421b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003421b8: VU/COP2 0x7fb30030
  // 0x003421bc: VU/COP2 0x7fb20020
  // 0x003421c0: VU/COP2 0x7fb10010
  // 0x003421c4: VU/COP2 0x7fb00000
  // 0x003421c8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x003421cc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003421d0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003421d4: beq $zero, $zero, -> 0x0034257c
  // 0x003421d8: nop
  // 0x003421dc: sll $v1, $s0, 1
  // 0x003421e0: addu $v1, $v1, $s2
  // 0x003421e4: unknown op=0x21 raw=0x846403c8
  // 0x003421e8: addiu $v1, $zero, 1
  // 0x003421ec: beq $a0, $v1, -> 0x0034241c
}

// Tenchu Wrath of Heaven PS2 - FUN_0019BA00 size 64
int FUN_0019BA00(){
  // 0x0019ba00: addiu $sp, $sp, -96
  // 0x0019ba04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0019ba08: VU/COP2 0x7fb30030
  // 0x0019ba0c: VU/COP2 0x7fb20020
  // 0x0019ba10: VU/COP2 0x7fb10010
  // 0x0019ba14: VU/COP2 0x7fb00000
  // 0x0019ba18: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0019ba1c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019ba20: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0019ba24: beq $zero, $zero, -> 0x0019bdcc
  // 0x0019ba28: nop
  // 0x0019ba2c: sll $v1, $s0, 1
  // 0x0019ba30: addu $v1, $v1, $s2
  // 0x0019ba34: unknown op=0x21 raw=0x846403c8
  // 0x0019ba38: addiu $v1, $zero, 1
  // 0x0019ba3c: beq $a0, $v1, -> 0x0019bc6c
}

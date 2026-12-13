// Tenchu Wrath of Heaven PS2 - FUN_001E67C0 size 64
int FUN_001E67C0(){
  // 0x001e67c0: addiu $sp, $sp, -96
  // 0x001e67c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001e67c8: VU/COP2 0x7fb30030
  // 0x001e67cc: VU/COP2 0x7fb20020
  // 0x001e67d0: VU/COP2 0x7fb10010
  // 0x001e67d4: VU/COP2 0x7fb00000
  // 0x001e67d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001e67dc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001e67e0: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e67e4: beq $zero, $zero, -> 0x001e6c84
  // 0x001e67e8: nop
  // 0x001e67ec: sll $v1, $s0, 1
  // 0x001e67f0: addu $v1, $v1, $s2
  // 0x001e67f4: unknown op=0x21 raw=0x846405e8
  // 0x001e67f8: addiu $v1, $zero, 1
  // 0x001e67fc: beq $a0, $v1, -> 0x001e6aec
}

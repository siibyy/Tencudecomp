// Tenchu Wrath of Heaven PS2 - FUN_001504C0 size 64
int FUN_001504C0(){
  // 0x001504c0: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x001504c4: beq $zero, $zero, -> 0x001504fc
  // 0x001504c8: nop
  // 0x001504cc: sll $v1, $a0, 5
  // 0x001504d0: addu $v1, $a2, $v1
  // 0x001504d4: sll $t0, $a3, 2
  // 0x001504d8: addu $t1, $v1, $t0
  // 0x001504dc: unknown op=0x31 raw=0xc5210000
  // 0x001504e0: sll $v1, $a1, 5
  // 0x001504e4: addu $v1, $a2, $v1
  // 0x001504e8: addu $v1, $v1, $t0
  // 0x001504ec: unknown op=0x31 raw=0xc4600000
  // 0x001504f0: unknown op=0x39 raw=0xe5200000
  // 0x001504f4: unknown op=0x39 raw=0xe4610000
  // 0x001504f8: addiu $a3, $a3, 1
  // 0x001504fc: nop
}

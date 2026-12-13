// Tenchu Wrath of Heaven PS2 - FUN_001504C0 size 64
int FUN_001504C0(){
  // 0x001504c0: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x001504c4: beq $zero, $zero, -> 0x001504fc
  // 0x001504c8: nop
  // 0x001504cc: sll $v1, $a0, 5
  // 0x001504d0: addu $v1, $a2, $v1
  // 0x001504d4: sll $t0, $a3, 2
  // 0x001504d8: addu $t1, $v1, $t0
  // 0x001504dc: lwc2 $vf1, 0($t1) // VU PS2
  // 0x001504e0: sll $v1, $a1, 5
  // 0x001504e4: addu $v1, $a2, $v1
  // 0x001504e8: addu $v1, $v1, $t0
  // 0x001504ec: lwc2 $vf0, 0($v1) // VU PS2
  // 0x001504f0: swc1 $f0, 0($t1) // FPU float
  // 0x001504f4: swc1 $f1, 0($v1) // FPU float
  // 0x001504f8: addiu $a3, $a3, 1
  // 0x001504fc: nop
}

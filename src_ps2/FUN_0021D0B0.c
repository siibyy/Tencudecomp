// Tenchu Wrath of Heaven PS2 - FUN_0021D0B0 size 64
int FUN_0021D0B0(){
  // 0x0021d0b0: addiu $sp, $sp, -64
  // 0x0021d0b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0021d0b8: VU/COP2 0x7fb10020
  // 0x0021d0bc: VU/COP2 0x7fb00010
  // 0x0021d0c0: unknown op=0x39 raw=0xe7b40000
  // 0x0021d0c4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0021d0c8: unknown op=0x11 raw=0x46006506
  // 0x0021d0cc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0021d0d0: lw $v0, 1264($a0)
  // 0x0021d0d4: bne $v0, $zero, -> 0x0021d0e8
  // 0x0021d0d8: nop
  // 0x0021d0dc: daddu $v0, $s0, $zero // 64-bit PS2
  // 0x0021d0e0: beq $zero, $zero, -> 0x0021d1d0
  // 0x0021d0e4: nop
  // 0x0021d0e8: addiu $a0, $v0, 32
  // 0x0021d0ec: addiu $a1, $s1, 32
}

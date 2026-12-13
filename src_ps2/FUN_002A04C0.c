// Tenchu Wrath of Heaven PS2 - FUN_002A04C0 size 64
int FUN_002A04C0(){
  // 0x002a04c0: addiu $sp, $sp, -160
  // 0x002a04c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002a04c8: VU/COP2 0x7fb30030
  // 0x002a04cc: VU/COP2 0x7fb20020
  // 0x002a04d0: VU/COP2 0x7fb10010
  // 0x002a04d4: VU/COP2 0x7fb00000
  // 0x002a04d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002a04dc: daddu $a3, $a1, $zero // 64-bit PS2
  // 0x002a04e0: addiu $s0, $s3, 636
  // 0x002a04e4: lw $s2, 628($a0)
  // 0x002a04e8: lw $s1, 700($a0)
  // 0x002a04ec: lq $t0, 0($a1) // PS2 128-bit
  // 0x002a04f0: VU/COP2 0x7c8801e0
  // 0x002a04f4: unknown op=0x21 raw=0x84850256
  // 0x002a04f8: addiu $v1, $zero, 2
  // 0x002a04fc: beq $a1, $v1, -> 0x002a06e4
}

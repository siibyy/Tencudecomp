// Tenchu Wrath of Heaven PS2 - FUN_002A36C0 size 64
int FUN_002A36C0(){
  // 0x002a36c0: addiu $sp, $sp, -144
  // 0x002a36c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002a36c8: VU/COP2 0x7fb30030
  // 0x002a36cc: VU/COP2 0x7fb20020
  // 0x002a36d0: VU/COP2 0x7fb10010
  // 0x002a36d4: VU/COP2 0x7fb00000
  // 0x002a36d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x002a36dc: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002a36e0: lw $s1, 628($a0)
  // 0x002a36e4: lw $s0, 700($a0)
  // 0x002a36e8: lq $t0, 0($a1) // PS2 128-bit
  // 0x002a36ec: VU/COP2 0x7c8801d0
  // 0x002a36f0: lq $t0, 0($a1) // PS2 128-bit
  // 0x002a36f4: VU/COP2 0x7c8801e0
  // 0x002a36f8: lq $t0, 0($a1) // PS2 128-bit
  // 0x002a36fc: VU/COP2 0x7c880210
}

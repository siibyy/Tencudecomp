// Tenchu Wrath of Heaven PS2 - FUN_002A00C0 size 64
int FUN_002A00C0(){
  // 0x002a00c0: addiu $sp, $sp, -160
  // 0x002a00c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002a00c8: VU/COP2 0x7fb20030
  // 0x002a00cc: VU/COP2 0x7fb10020
  // 0x002a00d0: VU/COP2 0x7fb00010
  // 0x002a00d4: swc1 $f20, 0($sp) // FPU float
  // 0x002a00d8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002a00dc: addiu $s0, $s2, 636
  // 0x002a00e0: lw $s1, 700($a0)
  // 0x002a00e4: lq $t0, 0($a1) // PS2 128-bit
  // 0x002a00e8: VU/COP2 0x7c8801e0
  // 0x002a00ec: lh $v1, 598($a0)
  // 0x002a00f0: addiu $v0, $zero, 2
  // 0x002a00f4: beq $v1, $v0, -> 0x002a0254
  // 0x002a00f8: nop
  // 0x002a00fc: addiu $v0, $zero, 1
}

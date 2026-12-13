// Tenchu Wrath of Heaven PS2 - FUN_002FE2B0 size 64
int FUN_002FE2B0(){
  // 0x002fe2b0: addiu $sp, $sp, -64
  // 0x002fe2b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002fe2b8: VU/COP2 0x7fb00000
  // 0x002fe2bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002fe2c0: addiu $v0, $sp, 52
  // 0x002fe2c4: lwc2 $vf0, -30800($gp) // VU PS2
  // 0x002fe2c8: swc1 $f0, 0($v0) // FPU float
  // 0x002fe2cc: addiu $a1, $sp, 44
  // 0x002fe2d0: addiu $a2, $sp, 56
  // 0x002fe2d4: addiu $a3, $sp, 48
  // 0x002fe2d8: addiu $t0, $sp, 60
  // 0x002fe2dc: jal 0x002fe150
  // 0x002fe2e0: nop
  // 0x002fe2e4: lw $a1, 56($sp)
  // 0x002fe2e8: lw $a3, 60($sp)
  // 0x002fe2ec: addu $v0, $a1, $a3
}

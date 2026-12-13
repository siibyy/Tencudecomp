// Tenchu Wrath of Heaven PS2 - FUN_001552B0 size 64
int FUN_001552B0(){
  // 0x001552b0: addiu $sp, $sp, -272
  // 0x001552b4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001552b8: VU/COP2 0x7fb10030
  // 0x001552bc: VU/COP2 0x7fb00020
  // 0x001552c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001552c4: lui $v0, 0x3f80
  // 0x001552c8: sw $v0, 76($a0)
  // 0x001552cc: lwc2 $vf0, -28440($gp) // VU PS2
  // 0x001552d0: lui $at, 0x0164
  // 0x001552d4: swc1 $f0, -20456($at) // FPU float
  // 0x001552d8: lui $a0, 0x0164
  // 0x001552dc: addiu $a0, $a0, -21296
  // 0x001552e0: daddu $a1, $s1, $zero // 64-bit PS2
  // 0x001552e4: addiu $a2, $s1, 32
  // 0x001552e8: addiu $a3, $s1, 48
  // 0x001552ec: jal 0x00104320
}

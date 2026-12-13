// Tenchu Wrath of Heaven PS2 - FUN_00131160 size 64
int FUN_00131160(){
  // 0x00131160: addiu $v1, $zero, 136
  // 0x00131164: sw $v1, 0($a1)
  // 0x00131168: sw $v1, 1288($a0)
  // 0x0013116c: addiu $v1, $zero, 35
  // 0x00131170: sh $v1, 1272($a0)
  // 0x00131174: jr $ra
  // 0x00131178: nop
  // 0x0013117c: nop
  // 0x00131180: addiu $sp, $sp, -32
  // 0x00131184: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00131188: VU/COP2 0x7fb00000
  // 0x0013118c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00131190: lwc2 $vf1, 1260($a0) // VU PS2
  // 0x00131194: lui $v0, 0x4396
  // 0x00131198: COP1 FPU 0x44820000 // hitung 3D
  // 0x0013119c: nop
}

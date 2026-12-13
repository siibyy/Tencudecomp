// Tenchu Wrath of Heaven PS2 - FUN_0023D250 size 64
int FUN_0023D250(){
  // 0x0023d250: addiu $sp, $sp, -32
  // 0x0023d254: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023d258: VU/COP2 0x7fb00000
  // 0x0023d25c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023d260: lwc2 $vf1, 72($a0) // VU PS2
  // 0x0023d264: lui $v0, 0x3f80
  // 0x0023d268: COP1 FPU 0x44820000 // hitung 3D
  // 0x0023d26c: nop
  // 0x0023d270: COP1 FPU 0x46000834 // hitung 3D
  // 0x0023d274: nop
  // 0x0023d278: COP1 FPU 0x45000004 // hitung 3D
  // 0x0023d27c: nop
  // 0x0023d280: addiu $v0, $zero, 1
  // 0x0023d284: beq $zero, $zero, -> 0x0023d340
  // 0x0023d288: nop
  // 0x0023d28c: jal 0x002a4990
}

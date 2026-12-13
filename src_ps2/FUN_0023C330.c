// Tenchu Wrath of Heaven PS2 - FUN_0023C330 size 64
int FUN_0023C330(){
  // 0x0023c330: addiu $sp, $sp, -32
  // 0x0023c334: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023c338: VU/COP2 0x7fb00000
  // 0x0023c33c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023c340: COP1 FPU 0x46006346 // hitung 3D
  // 0x0023c344: lwc2 $vf12, 292($a0) // VU PS2
  // 0x0023c348: jal 0x0023c300
  // 0x0023c34c: nop
  // 0x0023c350: swc1 $f0, 292($s0) // FPU float
  // 0x0023c354: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x0023c358: lq $s0, 0($sp) // PS2 128-bit
  // 0x0023c35c: addiu $sp, $sp, 32
  // 0x0023c360: jr $ra
  // 0x0023c364: nop
  // 0x0023c368: nop
  // 0x0023c36c: nop
}

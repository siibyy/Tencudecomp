// Tenchu Wrath of Heaven PS2 - FUN_001D6540 size 64
int FUN_001D6540(){
  // 0x001d6540: addiu $sp, $sp, -32
  // 0x001d6544: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d6548: VU/COP2 0x7fb00000
  // 0x001d654c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d6550: lw $v1, -28576($gp)
  // 0x001d6554: lwc2 $vf1, 68($v1) // VU PS2
  // 0x001d6558: lui $v1, 0xc49c
  // 0x001d655c: ori $v1, $v1, 0x4000
  // 0x001d6560: COP1 FPU 0x44830000 // hitung 3D
  // 0x001d6564: nop
  // 0x001d6568: COP1 FPU 0x46000834 // hitung 3D
  // 0x001d656c: nop
  // 0x001d6570: COP1 FPU 0x45010023 // hitung 3D
  // 0x001d6574: nop
  // 0x001d6578: lw $a0, -28464($gp)
  // 0x001d657c: jal 0x002b5e30
}

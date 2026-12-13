// Tenchu Wrath of Heaven PS2 - FUN_00163AC0 size 64
int FUN_00163AC0(){
  // 0x00163ac0: addiu $sp, $sp, -32
  // 0x00163ac4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00163ac8: VU/COP2 0x7fb00000
  // 0x00163acc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00163ad0: sw $zero, 860($a0)
  // 0x00163ad4: lwc2 $vf0, 292($a0) // VU PS2
  // 0x00163ad8: COP1 FPU 0x46000347 // hitung 3D
  // 0x00163adc: lwc2 $vf12, 852($a0) // VU PS2
  // 0x00163ae0: jal 0x0023c300
  // 0x00163ae4: nop
  // 0x00163ae8: swc1 $f0, 852($s0) // FPU float
  // 0x00163aec: COP1 FPU 0x44800800 // hitung 3D
  // 0x00163af0: nop
  // 0x00163af4: COP1 FPU 0x46010034 // hitung 3D
  // 0x00163af8: nop
  // 0x00163afc: COP1 FPU 0x4500000a // hitung 3D
}

// Tenchu Wrath of Heaven PS2 - FUN_00285AF0 size 64
int FUN_00285AF0(){
  // 0x00285af0: addiu $sp, $sp, -208
  // 0x00285af4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00285af8: VU/COP2 0x7fb20030
  // 0x00285afc: VU/COP2 0x7fb10020
  // 0x00285b00: VU/COP2 0x7fb00010
  // 0x00285b04: swc1 $f22, 8($sp) // FPU float
  // 0x00285b08: swc1 $f21, 4($sp) // FPU float
  // 0x00285b0c: swc1 $f20, 0($sp) // FPU float
  // 0x00285b10: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00285b14: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00285b18: COP1 FPU 0x46006586 // hitung 3D
  // 0x00285b1c: addiu $s0, $s2, 1744
  // 0x00285b20: lwc2 $vf0, 0($a1) // VU PS2
  // 0x00285b24: COP1 FPU 0x460c0500 // hitung 3D
  // 0x00285b28: jal 0x0023bf10
  // 0x00285b2c: nop
}

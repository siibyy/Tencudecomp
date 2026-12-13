// Tenchu Wrath of Heaven PS2 - FUN_00314380 size 64
int FUN_00314380(){
  // 0x00314380: addiu $sp, $sp, -32
  // 0x00314384: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00314388: VU/COP2 0x7fb00000
  // 0x0031438c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00314390: jal 0x001515a0
  // 0x00314394: nop
  // 0x00314398: lui $v0, 0x4000
  // 0x0031439c: COP1 FPU 0x44820800 // hitung 3D
  // 0x003143a0: nop
  // 0x003143a4: COP1 FPU 0x46000842 // hitung 3D
  // 0x003143a8: lui $v0, 0x40e0
  // 0x003143ac: COP1 FPU 0x44820000 // hitung 3D
  // 0x003143b0: nop
  // 0x003143b4: COP1 FPU 0x46010000 // hitung 3D
  // 0x003143b8: swc1 $f0, 200($s0) // FPU float
  // 0x003143bc: swc1 $f0, 204($s0) // FPU float
}

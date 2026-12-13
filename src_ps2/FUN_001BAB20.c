// Tenchu Wrath of Heaven PS2 - FUN_001BAB20 size 64
int FUN_001BAB20(){
  // 0x001bab20: addiu $sp, $sp, -336
  // 0x001bab24: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001bab28: VU/COP2 0x7fb00000
  // 0x001bab2c: lui $v1, 0x442f
  // 0x001bab30: COP1 FPU 0x44830800 // hitung 3D
  // 0x001bab34: lwc2 $vf0, 48($a0) // VU PS2
  // 0x001bab38: COP1 FPU 0x46000800 // hitung 3D
  // 0x001bab3c: swc1 $f0, 208($sp) // FPU float
  // 0x001bab40: lwc2 $vf0, 52($a0) // VU PS2
  // 0x001bab44: swc1 $f0, 212($sp) // FPU float
  // 0x001bab48: lwc2 $vf0, 56($a0) // VU PS2
  // 0x001bab4c: swc1 $f0, 216($sp) // FPU float
  // 0x001bab50: lui $v1, 0x3f80
  // 0x001bab54: sw $v1, 220($sp)
  // 0x001bab58: lwc2 $vf0, 64($a0) // VU PS2
  // 0x001bab5c: swc1 $f0, 224($sp) // FPU float
}

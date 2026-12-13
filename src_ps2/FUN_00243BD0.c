// Tenchu Wrath of Heaven PS2 - FUN_00243BD0 size 64
int FUN_00243BD0(){
  // 0x00243bd0: sll $v1, $a0, 5
  // 0x00243bd4: lui $v0, 0x0067
  // 0x00243bd8: addiu $v0, $v0, -48
  // 0x00243bdc: addu $v1, $v0, $v1
  // 0x00243be0: lwc2 $vf0, 0($a1) // VU PS2
  // 0x00243be4: swc1 $f0, 0($v1) // FPU float
  // 0x00243be8: lwc2 $vf0, 4($a1) // VU PS2
  // 0x00243bec: swc1 $f0, 4($v1) // FPU float
  // 0x00243bf0: lwc2 $vf0, 8($a1) // VU PS2
  // 0x00243bf4: swc1 $f0, 8($v1) // FPU float
  // 0x00243bf8: lui $v0, 0x3f80
  // 0x00243bfc: sw $v0, 12($v1)
  // 0x00243c00: lwc2 $vf0, 12($a1) // VU PS2
  // 0x00243c04: swc1 $f0, 16($v1) // FPU float
  // 0x00243c08: lwc2 $vf0, 16($a1) // VU PS2
  // 0x00243c0c: swc1 $f0, 20($v1) // FPU float
}

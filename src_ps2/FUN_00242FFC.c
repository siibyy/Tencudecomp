// Tenchu Wrath of Heaven PS2 - FUN_00242FFC size 64
int FUN_00242FFC(){
  // 0x00242ffc: swc1 $f0, 164($s0) // FPU float
  // 0x00243000: beq $zero, $zero, -> 0x0024305c
  // 0x00243004: nop
  // 0x00243008: jal 0x001515a0
  // 0x0024300c: nop
  // 0x00243010: lwc2 $vf1, 96($s0) // VU PS2
  // 0x00243014: COP1 FPU 0x46000801 // hitung 3D
  // 0x00243018: swc1 $f0, 96($s0) // FPU float
  // 0x0024301c: lwc2 $vf0, 140($s0) // VU PS2
  // 0x00243020: swc1 $f0, 100($s0) // FPU float
  // 0x00243024: beq $zero, $zero, -> 0x0024305c
  // 0x00243028: nop
  // 0x0024302c: jal 0x001515a0
  // 0x00243030: nop
  // 0x00243034: lui $v0, 0x4000
  // 0x00243038: COP1 FPU 0x44820800 // hitung 3D
}

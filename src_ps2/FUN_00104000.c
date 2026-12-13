// Tenchu Wrath of Heaven PS2 - FUN_00104000 size 64
int FUN_00104000(){
  // 0x00104000: ldc1 $f4, 0($a1) // FPU double
  // 0x00104004: COP2 VU 0x4be5213c // Vector Unit PS2
  // 0x00104008: jr $ra
  // 0x0010400c: lwu $a1, 0($a0) // PS2 LWU
  // 0x00104010: COP2 VU 0x4be0012c // Vector Unit PS2
  // 0x00104014: COP2 VU 0x4a202128 // Vector Unit PS2
  // 0x00104018: COP2 VU 0x4be5233d // Vector Unit PS2
  // 0x0010401c: COP2 VU 0x4be62b3d // Vector Unit PS2
  // 0x00104020: COP2 VU 0x4be7333d // Vector Unit PS2
  // 0x00104024: lwu $a0, 48($a0) // PS2 LWU
  // 0x00104028: lwu $a1, 32($a0) // PS2 LWU
  // 0x0010402c: lwu $a2, 16($a0) // PS2 LWU
  // 0x00104030: jr $ra
  // 0x00104034: lwu $a3, 0($a0) // PS2 LWU
  // 0x00104038: lui $t0, 0x0038
  // 0x0010403c: addiu $t0, $t0, -23808
}

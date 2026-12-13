// Tenchu Wrath of Heaven PS2 - FUN_001E8CF0 size 64
int FUN_001E8CF0(){
  // 0x001e8cf0: addiu $sp, $sp, -80
  // 0x001e8cf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e8cf8: VU/COP2 0x7fb20020
  // 0x001e8cfc: VU/COP2 0x7fb10010
  // 0x001e8d00: VU/COP2 0x7fb00000
  // 0x001e8d04: lui $v0, 0xc47a
  // 0x001e8d08: COP1 FPU 0x44826000 // hitung 3D
  // 0x001e8d0c: lui $v0, 0x44b5
  // 0x001e8d10: ori $v0, $v0, 0x4000
  // 0x001e8d14: sw $v0, 64($sp)
  // 0x001e8d18: lui $v0, 0xc4bb
  // 0x001e8d1c: ori $v0, $v0, 0x8000
  // 0x001e8d20: addiu $s0, $sp, 68
  // 0x001e8d24: sw $v0, 0($s0)
  // 0x001e8d28: lui $v0, 0xc503
  // 0x001e8d2c: ori $v0, $v0, 0x4000
}

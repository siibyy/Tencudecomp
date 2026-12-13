// Tenchu Wrath of Heaven PS2 - FUN_001DE1A0 size 64
int FUN_001DE1A0(){
  // 0x001de1a0: addiu $sp, $sp, -32
  // 0x001de1a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001de1a8: lui $v0, 0x4541
  // 0x001de1ac: ori $v0, $v0, 0xc000
  // 0x001de1b0: sw $v0, 16($sp)
  // 0x001de1b4: lui $v0, 0xc3ac
  // 0x001de1b8: ori $v0, $v0, 0x8000
  // 0x001de1bc: sw $v0, 20($sp)
  // 0x001de1c0: lui $v0, 0xc5ad
  // 0x001de1c4: ori $v0, $v0, 0x7000
  // 0x001de1c8: sw $v0, 24($sp)
  // 0x001de1cc: lui $v0, 0x3f80
  // 0x001de1d0: sw $v0, 28($sp)
  // 0x001de1d4: lui $v0, 0x437a
  // 0x001de1d8: COP1 FPU 0x44826000 // hitung 3D
  // 0x001de1dc: lui $v0, 0x42c8
}

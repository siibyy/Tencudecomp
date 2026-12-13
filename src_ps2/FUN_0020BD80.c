// Tenchu Wrath of Heaven PS2 - FUN_0020BD80 size 64
int FUN_0020BD80(){
  // 0x0020bd80: addiu $sp, $sp, -144
  // 0x0020bd84: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0020bd88: VU/COP2 0x7fb50060
  // 0x0020bd8c: VU/COP2 0x7fb40050
  // 0x0020bd90: VU/COP2 0x7fb30040
  // 0x0020bd94: VU/COP2 0x7fb20030
  // 0x0020bd98: VU/COP2 0x7fb10020
  // 0x0020bd9c: VU/COP2 0x7fb00010
  // 0x0020bda0: swc1 $f20, 0($sp) // FPU float
  // 0x0020bda4: daddu $s5, $a0, $zero // 64-bit PS2
  // 0x0020bda8: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x0020bdac: sw $zero, 140($sp)
  // 0x0020bdb0: daddu $s3, $zero, $zero // 64-bit PS2
  // 0x0020bdb4: lui $v0, 0x4974
  // 0x0020bdb8: ori $v0, $v0, 0x2400
  // 0x0020bdbc: COP1 FPU 0x4482a000 // hitung 3D
}

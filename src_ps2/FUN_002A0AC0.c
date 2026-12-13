// Tenchu Wrath of Heaven PS2 - FUN_002A0AC0 size 64
int FUN_002A0AC0(){
  // 0x002a0ac0: lb $a1, 612($a0)
  // 0x002a0ac4: addiu $v1, $zero, -1
  // 0x002a0ac8: beq $a1, $v1, -> 0x002a1064
  // 0x002a0acc: nop
  // 0x002a0ad0: lw $v1, 632($a0)
  // 0x002a0ad4: lui $a1, 0x4500
  // 0x002a0ad8: COP1 FPU 0x44850000 // hitung 3D
  // 0x002a0adc: sw $a1, 16($v1)
  // 0x002a0ae0: lw $a2, -28756($gp)
  // 0x002a0ae4: lui $a1, 0x0400
  // 0x002a0ae8: and $a1, $a2, $a1
  // 0x002a0aec: bne $a1, $zero, -> 0x002a0b00
  // 0x002a0af0: nop
  // 0x002a0af4: swc1 $f0, 12($v1) // FPU float
  // 0x002a0af8: beq $zero, $zero, -> 0x002a0b24
  // 0x002a0afc: nop
}

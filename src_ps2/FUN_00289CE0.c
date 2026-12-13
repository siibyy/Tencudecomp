// Tenchu Wrath of Heaven PS2 - FUN_00289CE0 size 64
int FUN_00289CE0(){
  // 0x00289ce0: lw $v0, 808($a0)
  // 0x00289ce4: lbu $v1, 0($v0)
  // 0x00289ce8: addiu $v0, $zero, 103
  // 0x00289cec: bne $v1, $v0, -> 0x00289d34
  // 0x00289cf0: nop
  // 0x00289cf4: lwc2 $vf0, 436($a0) // VU PS2
  // 0x00289cf8: lwc2 $vf1, 276($a0) // VU PS2
  // 0x00289cfc: COP1 FPU 0x46010036 // hitung 3D
  // 0x00289d00: nop
  // 0x00289d04: COP1 FPU 0x45010008 // hitung 3D
  // 0x00289d08: nop
  // 0x00289d0c: lw $v1, 792($a0)
  // 0x00289d10: lui $v0, 0x2000
  // 0x00289d14: and $v0, $v1, $v0
  // 0x00289d18: bne $v0, $zero, -> 0x00289d28
  // 0x00289d1c: nop
}

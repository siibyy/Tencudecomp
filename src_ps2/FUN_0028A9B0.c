// Tenchu Wrath of Heaven PS2 - FUN_0028A9B0 size 64
int FUN_0028A9B0(){
  // 0x0028a9b0: addiu $sp, $sp, -32
  // 0x0028a9b4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0028a9b8: VU/COP2 0x7fb00000
  // 0x0028a9bc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0028a9c0: jal 0x0023bf10
  // 0x0028a9c4: nop
  // 0x0028a9c8: beq $v0, $zero, -> 0x0028aa20
  // 0x0028a9cc: nop
  // 0x0028a9d0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0028a9d4: jal 0x0028a720
  // 0x0028a9d8: nop
  // 0x0028a9dc: beq $v0, $zero, -> 0x0028aa20
  // 0x0028a9e0: nop
  // 0x0028a9e4: lwc2 $vf1, 1748($s0) // VU PS2
  // 0x0028a9e8: COP1 FPU 0x44800000 // hitung 3D
  // 0x0028a9ec: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_001850B0 size 64
int FUN_001850B0(){
  // 0x001850b0: addiu $sp, $sp, -352
  // 0x001850b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001850b8: VU/COP2 0x7fb10010
  // 0x001850bc: VU/COP2 0x7fb00000
  // 0x001850c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001850c4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001850c8: beq $zero, $zero, -> 0x00185100
  // 0x001850cc: nop
  // 0x001850d0: sll $v1, $s0, 4
  // 0x001850d4: addu $a0, $v1, $sp
  // 0x001850d8: addiu $v1, $a0, 224
  // 0x001850dc: lq $t0, 64($s1) // PS2 128-bit
  // 0x001850e0: VU/COP2 0x7c680000
  // 0x001850e4: lwc2 $vf1, 228($a0) // VU PS2
  // 0x001850e8: lui $v1, 0x3f80
  // 0x001850ec: COP1 FPU 0x44830000 // hitung 3D
}

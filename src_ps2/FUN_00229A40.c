// Tenchu Wrath of Heaven PS2 - FUN_00229A40 size 64
int FUN_00229A40(){
  // 0x00229a40: addiu $sp, $sp, -80
  // 0x00229a44: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00229a48: VU/COP2 0x7fb20030
  // 0x00229a4c: VU/COP2 0x7fb10020
  // 0x00229a50: VU/COP2 0x7fb00010
  // 0x00229a54: swc1 $f20, 0($sp) // FPU float
  // 0x00229a58: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00229a5c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00229a60: sw $s1, -28916($gp)
  // 0x00229a64: sw $zero, -28932($gp)
  // 0x00229a68: lh $v0, -28944($gp)
  // 0x00229a6c: beq $v0, $zero, -> 0x00229b1c
  // 0x00229a70: nop
  // 0x00229a74: lwc2 $vf1, 40($s1) // VU PS2
  // 0x00229a78: lwc2 $vf0, 64($s1) // VU PS2
  // 0x00229a7c: COP1 FPU 0x46000d00 // hitung 3D
}

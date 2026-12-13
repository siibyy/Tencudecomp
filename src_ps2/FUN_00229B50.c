// Tenchu Wrath of Heaven PS2 - FUN_00229B50 size 64
int FUN_00229B50(){
  // 0x00229b50: addiu $sp, $sp, -80
  // 0x00229b54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00229b58: VU/COP2 0x7fb20030
  // 0x00229b5c: VU/COP2 0x7fb10020
  // 0x00229b60: VU/COP2 0x7fb00010
  // 0x00229b64: swc1 $f20, 0($sp) // FPU float
  // 0x00229b68: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00229b6c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00229b70: sw $s1, -28920($gp)
  // 0x00229b74: sw $zero, -28936($gp)
  // 0x00229b78: lh $v0, -28944($gp)
  // 0x00229b7c: beq $v0, $zero, -> 0x00229c34
  // 0x00229b80: nop
  // 0x00229b84: lwc2 $vf1, 40($s1) // VU PS2
  // 0x00229b88: lwc2 $vf0, 64($s1) // VU PS2
  // 0x00229b8c: COP1 FPU 0x46000d00 // hitung 3D
}

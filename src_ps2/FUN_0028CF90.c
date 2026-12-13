// Tenchu Wrath of Heaven PS2 - FUN_0028CF90 size 64
int FUN_0028CF90(){
  // 0x0028cf90: addiu $sp, $sp, -80
  // 0x0028cf94: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0028cf98: VU/COP2 0x7fb20030
  // 0x0028cf9c: VU/COP2 0x7fb10020
  // 0x0028cfa0: VU/COP2 0x7fb00010
  // 0x0028cfa4: swc1 $f20, 0($sp) // FPU float
  // 0x0028cfa8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0028cfac: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0028cfb0: COP1 FPU 0x46006506 // hitung 3D
  // 0x0028cfb4: lw $s0, 168($a0)
  // 0x0028cfb8: beq $s0, $zero, -> 0x0028d0b4
  // 0x0028cfbc: nop
  // 0x0028cfc0: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0028cfc4: jal 0x0023bf10
  // 0x0028cfc8: nop
  // 0x0028cfcc: beq $v0, $zero, -> 0x0028d0b4
}

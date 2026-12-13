// Tenchu Wrath of Heaven PS2 - FUN_0028D2A0 size 64
int FUN_0028D2A0(){
  // 0x0028d2a0: addiu $sp, $sp, -80
  // 0x0028d2a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0028d2a8: VU/COP2 0x7fb20030
  // 0x0028d2ac: VU/COP2 0x7fb10020
  // 0x0028d2b0: VU/COP2 0x7fb00010
  // 0x0028d2b4: swc1 $f20, 0($sp) // FPU float
  // 0x0028d2b8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0028d2bc: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0028d2c0: COP1 FPU 0x46006506 // hitung 3D
  // 0x0028d2c4: lw $s0, 168($a0)
  // 0x0028d2c8: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0028d2cc: jal 0x0023bf10
  // 0x0028d2d0: nop
  // 0x0028d2d4: beq $v0, $zero, -> 0x0028d35c
  // 0x0028d2d8: nop
  // 0x0028d2dc: lbu $a0, 907($s0)
}

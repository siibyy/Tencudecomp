// Tenchu Wrath of Heaven PS2 - FUN_0012CE70 size 64
int FUN_0012CE70(){
  // 0x0012ce70: addiu $sp, $sp, -96
  // 0x0012ce74: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0012ce78: VU/COP2 0x7fb30040
  // 0x0012ce7c: VU/COP2 0x7fb20030
  // 0x0012ce80: VU/COP2 0x7fb10020
  // 0x0012ce84: VU/COP2 0x7fb00010
  // 0x0012ce88: swc1 $f20, 0($sp) // FPU float
  // 0x0012ce8c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0012ce90: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0012ce94: COP1 FPU 0x46006506 // hitung 3D
  // 0x0012ce98: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0012ce9c: lw $s0, -29288($gp)
  // 0x0012cea0: jal 0x0012aab0
  // 0x0012cea4: nop
  // 0x0012cea8: addiu $a0, $zero, 1
  // 0x0012ceac: bne $v0, $a0, -> 0x0012cf14
}

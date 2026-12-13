// Tenchu Wrath of Heaven PS2 - FUN_00129940 size 64
int FUN_00129940(){
  // 0x00129940: addiu $sp, $sp, -80
  // 0x00129944: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00129948: VU/COP2 0x7fb20030
  // 0x0012994c: VU/COP2 0x7fb10020
  // 0x00129950: VU/COP2 0x7fb00010
  // 0x00129954: swc1 $f20, 0($sp) // FPU float
  // 0x00129958: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0012995c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00129960: COP1 FPU 0x46006506 // hitung 3D
  // 0x00129964: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00129968: jal 0x00129710
  // 0x0012996c: nop
  // 0x00129970: beq $v0, $zero, -> 0x0012998c
  // 0x00129974: nop
  // 0x00129978: lq $t0, 0($s1) // PS2 128-bit
  // 0x0012997c: VU/COP2 0x7e480230
}

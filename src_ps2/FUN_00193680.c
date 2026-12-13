// Tenchu Wrath of Heaven PS2 - FUN_00193680 size 64
int FUN_00193680(){
  // 0x00193680: addiu $sp, $sp, -48
  // 0x00193684: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00193688: VU/COP2 0x7fb00010
  // 0x0019368c: swc1 $f20, 0($sp) // FPU float
  // 0x00193690: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00193694: COP1 FPU 0x46006506 // hitung 3D
  // 0x00193698: lui $a0, 0x0019
  // 0x0019369c: addiu $a0, $a0, 14080
  // 0x001936a0: addiu $a1, $zero, 23000
  // 0x001936a4: addiu $a2, $zero, 184
  // 0x001936a8: lui $a3, 0x0047
  // 0x001936ac: addiu $a3, $a3, -3304
  // 0x001936b0: jal 0x002e37c0
  // 0x001936b4: nop
  // 0x001936b8: beq $v0, $zero, -> 0x001936e4
  // 0x001936bc: nop
}

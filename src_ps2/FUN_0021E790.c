// Tenchu Wrath of Heaven PS2 - FUN_0021E790 size 64
int FUN_0021E790(){
  // 0x0021e790: addiu $sp, $sp, -16
  // 0x0021e794: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0021e798: lw $v1, 1224($a0)
  // 0x0021e79c: lui $v0, 0x0100
  // 0x0021e7a0: and $v0, $v1, $v0
  // 0x0021e7a4: beq $v0, $zero, -> 0x0021e7c0
  // 0x0021e7a8: nop
  // 0x0021e7ac: daddu $a0, $a1, $zero // 64-bit PS2
  // 0x0021e7b0: jal 0x0021e700
  // 0x0021e7b4: nop
  // 0x0021e7b8: beq $zero, $zero, -> 0x0021e810
  // 0x0021e7bc: nop
  // 0x0021e7c0: lwc2 $vf0, 1260($a0) // VU PS2
  // 0x0021e7c4: COP1 FPU 0x460c0034 // hitung 3D
  // 0x0021e7c8: nop
  // 0x0021e7cc: COP1 FPU 0x45000006 // hitung 3D
}

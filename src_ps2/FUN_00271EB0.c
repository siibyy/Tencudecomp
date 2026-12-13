// Tenchu Wrath of Heaven PS2 - FUN_00271EB0 size 64
int FUN_00271EB0(){
  // 0x00271eb0: addiu $sp, $sp, -48
  // 0x00271eb4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00271eb8: VU/COP2 0x7fb00010
  // 0x00271ebc: swc1 $f20, 0($sp) // FPU float
  // 0x00271ec0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00271ec4: COP1 FPU 0x46006506 // hitung 3D
  // 0x00271ec8: lh $v0, 836($a0)
  // 0x00271ecc: slti $at, $v0, 2
  // 0x00271ed0: bne $at, $zero, -> 0x00271f4c
  // 0x00271ed4: nop
  // 0x00271ed8: lw $v0, 928($s0)
  // 0x00271edc: lw $v0, 0($v0)
  // 0x00271ee0: lwc2 $vf1, 20($v0) // VU PS2
  // 0x00271ee4: lwc2 $vf0, 292($s0) // VU PS2
  // 0x00271ee8: COP1 FPU 0x46010041 // hitung 3D
  // 0x00271eec: lui $v0, 0x4049
}

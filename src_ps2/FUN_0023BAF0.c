// Tenchu Wrath of Heaven PS2 - FUN_0023BAF0 size 64
int FUN_0023BAF0(){
  // 0x0023baf0: addiu $sp, $sp, -48
  // 0x0023baf4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0023baf8: VU/COP2 0x7fb10010
  // 0x0023bafc: VU/COP2 0x7fb00000
  // 0x0023bb00: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0023bb04: lw $v0, -31048($gp)
  // 0x0023bb08: lwc2 $vf0, 72($v0) // VU PS2
  // 0x0023bb0c: lui $v0, 0x3f80
  // 0x0023bb10: COP1 FPU 0x44820800 // hitung 3D
  // 0x0023bb14: nop
  // 0x0023bb18: COP1 FPU 0x46010034 // hitung 3D
  // 0x0023bb1c: nop
  // 0x0023bb20: COP1 FPU 0x45000004 // hitung 3D
  // 0x0023bb24: nop
  // 0x0023bb28: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0023bb2c: beq $zero, $zero, -> 0x0023bedc
}

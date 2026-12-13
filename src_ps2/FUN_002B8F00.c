// Tenchu Wrath of Heaven PS2 - FUN_002B8F00 size 64
int FUN_002B8F00(){
  // 0x002b8f00: addiu $sp, $sp, -16
  // 0x002b8f04: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x002b8f08: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002b8f0c: sll $v0, $a3, 2
  // 0x002b8f10: addu $v0, $a1, $v0
  // 0x002b8f14: lwc2 $vf0, 0($v0) // VU PS2
  // 0x002b8f18: COP1 FPU 0x460c0034 // hitung 3D
  // 0x002b8f1c: nop
  // 0x002b8f20: COP1 FPU 0x45000002 // hitung 3D
  // 0x002b8f24: nop
  // 0x002b8f28: addiu $t0, $t0, 1
  // 0x002b8f2c: sll $v0, $a3, 2
  // 0x002b8f30: addu $v0, $a2, $v0
  // 0x002b8f34: lwc2 $vf0, 0($v0) // VU PS2
  // 0x002b8f38: COP1 FPU 0x460c0034 // hitung 3D
  // 0x002b8f3c: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_002B9030 size 64
int FUN_002B9030(){
  // 0x002b9030: addiu $sp, $sp, -16
  // 0x002b9034: daddu $v1, $zero, $zero // 64-bit PS2
  // 0x002b9038: daddu $t0, $zero, $zero // 64-bit PS2
  // 0x002b903c: sll $v0, $a3, 2
  // 0x002b9040: addu $v0, $a1, $v0
  // 0x002b9044: lwc2 $vf0, 0($v0) // VU PS2
  // 0x002b9048: COP1 FPU 0x460c0036 // hitung 3D
  // 0x002b904c: nop
  // 0x002b9050: COP1 FPU 0x45010002 // hitung 3D
  // 0x002b9054: nop
  // 0x002b9058: addiu $t0, $t0, 1
  // 0x002b905c: sll $v0, $a3, 2
  // 0x002b9060: addu $v0, $a2, $v0
  // 0x002b9064: lwc2 $vf0, 0($v0) // VU PS2
  // 0x002b9068: COP1 FPU 0x460c0036 // hitung 3D
  // 0x002b906c: nop
}

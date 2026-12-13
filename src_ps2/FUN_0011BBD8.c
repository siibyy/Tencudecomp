// Tenchu Wrath of Heaven PS2 - FUN_0011BBD8 size 64
int FUN_0011BBD8(){
  // 0x0011bbd8: COP1 FPU 0x44026000 // hitung 3D
  // 0x0011bbdc: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x0011bbe0: lui $v1, 0x7f80
  // 0x0011bbe4: and $v0, $a1, $v1
  // 0x0011bbe8: bne $v0, $v1, -> 0x0011bc00
  // 0x0011bbec: nop
  // 0x0011bbf0: COP1 FPU 0x460c6002 // hitung 3D
  // 0x0011bbf4: jr $ra
  // 0x0011bbf8: COP1 FPU 0x460c0000 // hitung 3D
  // 0x0011bbfc: nop
  // 0x0011bc00: bgtz $a1, -> 0x0011bc3c // if >0

// Tenchu Wrath of Heaven PS2 - FUN_00284EC0 size 64
int FUN_00284EC0(){
  // 0x00284ec0: addiu $sp, $sp, -944
  // 0x00284ec4: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00284ec8: VU/COP2 0x7fb40060
  // 0x00284ecc: VU/COP2 0x7fb30050
  // 0x00284ed0: VU/COP2 0x7fb20040
  // 0x00284ed4: VU/COP2 0x7fb10030
  // 0x00284ed8: VU/COP2 0x7fb00020
  // 0x00284edc: swc1 $f24, 16($sp) // FPU float
  // 0x00284ee0: swc1 $f23, 12($sp) // FPU float
  // 0x00284ee4: swc1 $f22, 8($sp) // FPU float
  // 0x00284ee8: swc1 $f21, 4($sp) // FPU float
  // 0x00284eec: swc1 $f20, 0($sp) // FPU float
  // 0x00284ef0: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00284ef4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00284ef8: COP1 FPU 0x4480b800 // hitung 3D
  // 0x00284efc: nop
}

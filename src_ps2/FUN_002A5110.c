// Tenchu Wrath of Heaven PS2 - FUN_002A5110 size 64
int FUN_002A5110(){
  // 0x002a5110: addiu $sp, $sp, -160
  // 0x002a5114: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002a5118: VU/COP2 0x7fb10020
  // 0x002a511c: VU/COP2 0x7fb00010
  // 0x002a5120: swc1 $f20, 0($sp) // FPU float
  // 0x002a5124: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002a5128: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002a512c: COP1 FPU 0x46006506 // hitung 3D
  // 0x002a5130: addiu $v1, $sp, 128
  // 0x002a5134: addiu $v0, $s1, 272
  // 0x002a5138: ldc1 $f8, 0($v0) // FPU double
  // 0x002a513c: ldc1 $f9, 0($s0) // FPU double
  // 0x002a5140: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x002a5144: lwu $t1, 0($v1) // PS2 LWU
  // 0x002a5148: addiu $a0, $sp, 64
  // 0x002a514c: lui $a1, 0x0164
}

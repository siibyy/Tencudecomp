// Tenchu Wrath of Heaven PS2 - FUN_0021D500 size 64
int FUN_0021D500(){
  // 0x0021d500: addiu $sp, $sp, -352
  // 0x0021d504: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0021d508: VU/COP2 0x7fb20030
  // 0x0021d50c: VU/COP2 0x7fb10020
  // 0x0021d510: VU/COP2 0x7fb00010
  // 0x0021d514: swc1 $f20, 0($sp) // FPU float
  // 0x0021d518: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0021d51c: COP1 FPU 0x46006506 // hitung 3D
  // 0x0021d520: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0021d524: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0021d528: addiu $v0, $s2, 32
  // 0x0021d52c: ldc1 $f30, 0($v0) // FPU double
  // 0x0021d530: addiu $v0, $sp, 320
  // 0x0021d534: VU/COP2 0x7c400000
  // 0x0021d538: lui $v0, 0x3f66
  // 0x0021d53c: ori $v0, $v0, 0x6666
}

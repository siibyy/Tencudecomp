// Tenchu Wrath of Heaven PS2 - FUN_0029CA20 size 64
int FUN_0029CA20(){
  // 0x0029ca20: addiu $sp, $sp, -320
  // 0x0029ca24: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0029ca28: VU/COP2 0x7fb20030
  // 0x0029ca2c: VU/COP2 0x7fb10020
  // 0x0029ca30: VU/COP2 0x7fb00010
  // 0x0029ca34: swc1 $f20, 0($sp) // FPU float
  // 0x0029ca38: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0029ca3c: COP1 FPU 0x46006506 // hitung 3D
  // 0x0029ca40: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0029ca44: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0029ca48: lq $t0, 0($a1) // PS2 128-bit
  // 0x0029ca4c: VU/COP2 0x7cc80000
  // 0x0029ca50: sh $zero, 124($sp)
  // 0x0029ca54: lwc2 $vf12, 500($a0) // VU PS2
  // 0x0029ca58: jal 0x00224ab0
  // 0x0029ca5c: nop
}

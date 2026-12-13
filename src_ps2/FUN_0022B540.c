// Tenchu Wrath of Heaven PS2 - FUN_0022B540 size 64
int FUN_0022B540(){
  // 0x0022b540: lq $t0, 0($a3) // PS2 128-bit
  // 0x0022b544: VU/COP2 0x7c880000
  // 0x0022b548: lq $t0, 16($a3) // PS2 128-bit
  // 0x0022b54c: VU/COP2 0x7ca80000
  // 0x0022b550: lq $t0, 32($a3) // PS2 128-bit
  // 0x0022b554: VU/COP2 0x7cc80000
  // 0x0022b558: jr $ra
  // 0x0022b55c: nop
  // 0x0022b560: addiu $sp, $sp, -16
  // 0x0022b564: addiu $a3, $sp, 0
  // 0x0022b568: addiu $v1, $a0, 32
  // 0x0022b56c: ldc1 $f8, 0($v1) // FPU double
  // 0x0022b570: ldc1 $f9, 0($a1) // FPU double
  // 0x0022b574: COP2 VU 0x4bc84a68 // Vector Unit PS2
  // 0x0022b578: lwu $t1, 0($a3) // PS2 LWU
  // 0x0022b57c: lwc2 $vf2, 32($a0) // VU PS2
}

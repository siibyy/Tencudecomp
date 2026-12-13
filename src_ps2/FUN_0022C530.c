// Tenchu Wrath of Heaven PS2 - FUN_0022C530 size 64
int FUN_0022C530(){
  // 0x0022c530: addiu $sp, $sp, -32
  // 0x0022c534: lq $t0, 0($a1) // PS2 128-bit
  // 0x0022c538: VU/COP2 0x7c880000
  // 0x0022c53c: addiu $v1, $a1, 16
  // 0x0022c540: lq $t0, 16($a1) // PS2 128-bit
  // 0x0022c544: VU/COP2 0x7c880010
  // 0x0022c548: addiu $a2, $a1, 32
  // 0x0022c54c: lq $t0, 32($a1) // PS2 128-bit
  // 0x0022c550: VU/COP2 0x7c880020
  // 0x0022c554: lq $t0, 48($a1) // PS2 128-bit
  // 0x0022c558: VU/COP2 0x7c880040
  // 0x0022c55c: addiu $a3, $sp, 0
  // 0x0022c560: ldc1 $f8, 0($v1) // FPU double
  // 0x0022c564: ldc1 $f9, 0($a1) // FPU double
  // 0x0022c568: COP2 VU 0x4bc9426c // Vector Unit PS2
  // 0x0022c56c: lwu $t1, 0($a3) // PS2 LWU
}

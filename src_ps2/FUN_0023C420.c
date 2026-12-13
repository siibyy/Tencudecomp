// Tenchu Wrath of Heaven PS2 - FUN_0023C420 size 64
int FUN_0023C420(){
  // 0x0023c420: addiu $v1, $a0, 624
  // 0x0023c424: ldc1 $f8, 0($v1) // FPU double
  // 0x0023c428: ldc1 $f9, 0($a1) // FPU double
  // 0x0023c42c: COP2 VU 0x4bc84a68 // Vector Unit PS2
  // 0x0023c430: lwu $t1, 0($v1) // PS2 LWU
  // 0x0023c434: jr $ra
  // 0x0023c438: nop
  // 0x0023c43c: nop
  // 0x0023c440: addiu $sp, $sp, -96
  // 0x0023c444: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0023c448: VU/COP2 0x7fb30040
  // 0x0023c44c: VU/COP2 0x7fb20030
  // 0x0023c450: VU/COP2 0x7fb10020
  // 0x0023c454: VU/COP2 0x7fb00010
  // 0x0023c458: swc1 $f21, 4($sp) // FPU float
  // 0x0023c45c: swc1 $f20, 0($sp) // FPU float
}

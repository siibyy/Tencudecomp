// Tenchu Wrath of Heaven PS2 - FUN_002A5070 size 64
int FUN_002A5070(){
  // 0x002a5070: addiu $sp, $sp, -16
  // 0x002a5074: addiu $a2, $sp, 0
  // 0x002a5078: addiu $v1, $a0, 592
  // 0x002a507c: ldc1 $f8, 0($a1) // FPU double
  // 0x002a5080: ldc1 $f9, 0($v1) // FPU double
  // 0x002a5084: COP2 VU 0x4bc9426c // Vector Unit PS2
  // 0x002a5088: lwu $t1, 0($a2) // PS2 LWU
  // 0x002a508c: sw $zero, 12($sp)
  // 0x002a5090: ldc1 $f8, 0($v1) // FPU double
  // 0x002a5094: ldc1 $f9, 0($a2) // FPU double
  // 0x002a5098: COP2 VU 0x4be84a68 // Vector Unit PS2
  // 0x002a509c: lwu $t1, 0($v1) // PS2 LWU
  // 0x002a50a0: addiu $v1, $a0, 608
  // 0x002a50a4: ldc1 $f8, 0($v1) // FPU double
  // 0x002a50a8: ldc1 $f9, 0($a2) // FPU double
  // 0x002a50ac: COP2 VU 0x4be84a68 // Vector Unit PS2
}

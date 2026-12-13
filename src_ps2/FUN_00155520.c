// Tenchu Wrath of Heaven PS2 - FUN_00155520 size 64
int FUN_00155520(){
  // 0x00155520: addiu $sp, $sp, -48
  // 0x00155524: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00155528: lui $v0, 0x0039
  // 0x0015552c: addiu $v0, $v0, -3104
  // 0x00155530: addiu $v1, $sp, 16
  // 0x00155534: lq $v0, 0($v0) // PS2 128-bit
  // 0x00155538: VU/COP2 0x7c620000
  // 0x0015553c: addiu $v1, $sp, 32
  // 0x00155540: addiu $v0, $a0, 64
  // 0x00155544: ldc1 $f8, 0($v0) // FPU double
  // 0x00155548: ldc1 $f9, 0($a0) // FPU double
  // 0x0015554c: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x00155550: lwu $t1, 0($v1) // PS2 LWU
  // 0x00155554: lui $v0, 0x3f80
  // 0x00155558: sw $v0, 44($sp)
  // 0x0015555c: lwc2 $vf1, 4($a0) // VU PS2
}

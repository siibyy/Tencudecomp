// Tenchu Wrath of Heaven PS2 - FUN_00155710 size 64
int FUN_00155710(){
  // 0x00155710: addiu $sp, $sp, -112
  // 0x00155714: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00155718: VU/COP2 0x7fb10010
  // 0x0015571c: VU/COP2 0x7fb00000
  // 0x00155720: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00155724: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00155728: addiu $a0, $sp, 48
  // 0x0015572c: jal 0x00104010
  // 0x00155730: nop
  // 0x00155734: addiu $v1, $sp, 80
  // 0x00155738: addiu $v0, $s1, 64
  // 0x0015573c: ldc1 $f8, 0($v0) // FPU double
  // 0x00155740: ldc1 $f9, 0($s1) // FPU double
  // 0x00155744: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x00155748: lwu $t1, 0($v1) // PS2 LWU
  // 0x0015574c: ldc1 $f8, 0($v1) // FPU double
}

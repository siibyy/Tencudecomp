// Tenchu Wrath of Heaven PS2 - FUN_00290480 size 64
int FUN_00290480(){
  // 0x00290480: addiu $sp, $sp, -32
  // 0x00290484: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00290488: addiu $v1, $sp, 16
  // 0x0029048c: ldc1 $f8, 0($a1) // FPU double
  // 0x00290490: ldc1 $f9, 0($a2) // FPU double
  // 0x00290494: COP2 VU 0x4bc9426c // Vector Unit PS2
  // 0x00290498: lwu $t1, 0($v1) // PS2 LWU
  // 0x0029049c: sw $zero, 28($sp)
  // 0x002904a0: lq $t0, 0($a2) // PS2 128-bit
  // 0x002904a4: VU/COP2 0x7c880020
  // 0x002904a8: lui $v0, 0x3f80
  // 0x002904ac: sw $v0, 64($a0)
  // 0x002904b0: sw $v0, 68($a0)
  // 0x002904b4: daddu $a2, $v1, $zero // 64-bit PS2
  // 0x002904b8: jal 0x00290190
  // 0x002904bc: nop
}

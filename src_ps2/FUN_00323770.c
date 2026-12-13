// Tenchu Wrath of Heaven PS2 - FUN_00323770 size 64
int FUN_00323770(){
  // 0x00323770: addiu $sp, $sp, -80
  // 0x00323774: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00323778: VU/COP2 0x7fb20020
  // 0x0032377c: VU/COP2 0x7fb10010
  // 0x00323780: VU/COP2 0x7fb00000
  // 0x00323784: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00323788: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0032378c: addiu $a1, $sp, 64
  // 0x00323790: addiu $a0, $s2, 48
  // 0x00323794: addiu $v1, $s2, 64
  // 0x00323798: ldc1 $f8, 0($a0) // FPU double
  // 0x0032379c: ldc1 $f9, 0($v1) // FPU double
  // 0x003237a0: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x003237a4: lwu $t1, 0($a1) // PS2 LWU
  // 0x003237a8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003237ac: beq $zero, $zero, -> 0x00323a94
}

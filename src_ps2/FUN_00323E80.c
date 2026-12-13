// Tenchu Wrath of Heaven PS2 - FUN_00323E80 size 64
int FUN_00323E80(){
  // 0x00323e80: addiu $sp, $sp, -80
  // 0x00323e84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00323e88: VU/COP2 0x7fb20020
  // 0x00323e8c: VU/COP2 0x7fb10010
  // 0x00323e90: VU/COP2 0x7fb00000
  // 0x00323e94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00323e98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00323e9c: addiu $a1, $sp, 64
  // 0x00323ea0: addiu $a0, $s2, 48
  // 0x00323ea4: addiu $v1, $s2, 64
  // 0x00323ea8: ldc1 $f8, 0($a0) // FPU double
  // 0x00323eac: ldc1 $f9, 0($v1) // FPU double
  // 0x00323eb0: COP2 VU 0x4be9426c // Vector Unit PS2
  // 0x00323eb4: lwu $t1, 0($a1) // PS2 LWU
  // 0x00323eb8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00323ebc: beq $zero, $zero, -> 0x003241a4
}

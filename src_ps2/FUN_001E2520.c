// Tenchu Wrath of Heaven PS2 - FUN_001E2520 size 64
int FUN_001E2520(){
  // 0x001e2520: addiu $sp, $sp, -240
  // 0x001e2524: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e2528: VU/COP2 0x7fb20020
  // 0x001e252c: VU/COP2 0x7fb10010
  // 0x001e2530: VU/COP2 0x7fb00000
  // 0x001e2534: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001e2538: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001e253c: lw $v1, -28608($gp)
  // 0x001e2540: addiu $v1, $v1, 112
  // 0x001e2544: ldc1 $f4, 0($v1) // FPU double
  // 0x001e2548: ldc1 $f5, 16($v1) // FPU double
  // 0x001e254c: ldc1 $f6, 32($v1) // FPU double
  // 0x001e2550: ldc1 $f7, 48($v1) // FPU double
  // 0x001e2554: addiu $v1, $zero, 320
  // 0x001e2558: sw $v1, 208($sp)
  // 0x001e255c: addiu $v1, $zero, 2568
}

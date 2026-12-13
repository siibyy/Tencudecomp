// Tenchu Wrath of Heaven PS2 - FUN_00187520 size 64
int FUN_00187520(){
  // 0x00187520: addiu $sp, $sp, -144
  // 0x00187524: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00187528: VU/COP2 0x7fb20020
  // 0x0018752c: VU/COP2 0x7fb10010
  // 0x00187530: VU/COP2 0x7fb00000
  // 0x00187534: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00187538: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018753c: lw $v1, -28608($gp)
  // 0x00187540: addiu $v1, $v1, 112
  // 0x00187544: ldc1 $f4, 0($v1) // FPU double
  // 0x00187548: ldc1 $f5, 16($v1) // FPU double
  // 0x0018754c: ldc1 $f6, 32($v1) // FPU double
  // 0x00187550: ldc1 $f7, 48($v1) // FPU double
  // 0x00187554: addiu $v1, $zero, 320
  // 0x00187558: sw $v1, 108($sp)
  // 0x0018755c: daddu $s0, $zero, $zero // 64-bit PS2
}

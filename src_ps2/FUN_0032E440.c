// Tenchu Wrath of Heaven PS2 - FUN_0032E440 size 64
int FUN_0032E440(){
  // 0x0032e440: addiu $sp, $sp, -240
  // 0x0032e444: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032e448: VU/COP2 0x7fb20020
  // 0x0032e44c: VU/COP2 0x7fb10010
  // 0x0032e450: VU/COP2 0x7fb00000
  // 0x0032e454: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0032e458: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0032e45c: lw $v1, -28608($gp)
  // 0x0032e460: addiu $v1, $v1, 112
  // 0x0032e464: ldc1 $f4, 0($v1) // FPU double
  // 0x0032e468: ldc1 $f5, 16($v1) // FPU double
  // 0x0032e46c: ldc1 $f6, 32($v1) // FPU double
  // 0x0032e470: ldc1 $f7, 48($v1) // FPU double
  // 0x0032e474: addiu $v1, $zero, 320
  // 0x0032e478: sw $v1, 208($sp)
  // 0x0032e47c: addiu $v1, $zero, 520
}

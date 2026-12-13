// Tenchu Wrath of Heaven PS2 - FUN_0032F310 size 64
int FUN_0032F310(){
  // 0x0032f310: addiu $sp, $sp, -240
  // 0x0032f314: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032f318: VU/COP2 0x7fb20020
  // 0x0032f31c: VU/COP2 0x7fb10010
  // 0x0032f320: VU/COP2 0x7fb00000
  // 0x0032f324: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0032f328: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0032f32c: lw $v1, -28608($gp)
  // 0x0032f330: addiu $v1, $v1, 112
  // 0x0032f334: ldc1 $f4, 0($v1) // FPU double
  // 0x0032f338: ldc1 $f5, 16($v1) // FPU double
  // 0x0032f33c: ldc1 $f6, 32($v1) // FPU double
  // 0x0032f340: ldc1 $f7, 48($v1) // FPU double
  // 0x0032f344: addiu $v1, $zero, 320
  // 0x0032f348: sw $v1, 208($sp)
  // 0x0032f34c: addiu $v1, $zero, 520
}

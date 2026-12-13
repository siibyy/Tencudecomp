// Tenchu Wrath of Heaven PS2 - FUN_00341F90 size 64
int FUN_00341F90(){
  // 0x00341f90: addiu $sp, $sp, -256
  // 0x00341f94: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00341f98: VU/COP2 0x7fb30030
  // 0x00341f9c: VU/COP2 0x7fb20020
  // 0x00341fa0: VU/COP2 0x7fb10010
  // 0x00341fa4: VU/COP2 0x7fb00000
  // 0x00341fa8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00341fac: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00341fb0: lw $v1, -28608($gp)
  // 0x00341fb4: addiu $v1, $v1, 112
  // 0x00341fb8: ldc1 $f4, 0($v1) // FPU double
  // 0x00341fbc: ldc1 $f5, 16($v1) // FPU double
  // 0x00341fc0: ldc1 $f6, 32($v1) // FPU double
  // 0x00341fc4: ldc1 $f7, 48($v1) // FPU double
  // 0x00341fc8: addiu $v1, $zero, 320
  // 0x00341fcc: sw $v1, 224($sp)
}

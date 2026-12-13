// Tenchu Wrath of Heaven PS2 - FUN_0032F880 size 64
int FUN_0032F880(){
  // 0x0032f880: addiu $sp, $sp, -192
  // 0x0032f884: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0032f888: VU/COP2 0x7fb20020
  // 0x0032f88c: VU/COP2 0x7fb10010
  // 0x0032f890: VU/COP2 0x7fb00000
  // 0x0032f894: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0032f898: lw $v1, -28608($gp)
  // 0x0032f89c: addiu $v1, $v1, 112
  // 0x0032f8a0: ldc1 $f4, 0($v1) // FPU double
  // 0x0032f8a4: ldc1 $f5, 16($v1) // FPU double
  // 0x0032f8a8: ldc1 $f6, 32($v1) // FPU double
  // 0x0032f8ac: ldc1 $f7, 48($v1) // FPU double
  // 0x0032f8b0: addiu $v1, $zero, 72
  // 0x0032f8b4: sw $v1, 104($sp)
  // 0x0032f8b8: lui $v1, 0x2000
  // 0x0032f8bc: ori $v1, $v1, 0x90ff
}

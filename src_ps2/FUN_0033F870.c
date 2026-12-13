// Tenchu Wrath of Heaven PS2 - FUN_0033F870 size 64
int FUN_0033F870(){
  // 0x0033f870: addiu $sp, $sp, -240
  // 0x0033f874: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033f878: VU/COP2 0x7fb20020
  // 0x0033f87c: VU/COP2 0x7fb10010
  // 0x0033f880: VU/COP2 0x7fb00000
  // 0x0033f884: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0033f888: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x0033f88c: lw $v1, -28608($gp)
  // 0x0033f890: addiu $v1, $v1, 112
  // 0x0033f894: ldc1 $f4, 0($v1) // FPU double
  // 0x0033f898: ldc1 $f5, 16($v1) // FPU double
  // 0x0033f89c: ldc1 $f6, 32($v1) // FPU double
  // 0x0033f8a0: ldc1 $f7, 48($v1) // FPU double
  // 0x0033f8a4: addiu $v1, $zero, 320
  // 0x0033f8a8: sw $v1, 208($sp)
  // 0x0033f8ac: addiu $v1, $zero, 8
}

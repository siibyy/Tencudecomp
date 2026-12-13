// Tenchu Wrath of Heaven PS2 - FUN_001E46E0 size 64
int FUN_001E46E0(){
  // 0x001e46e0: addiu $sp, $sp, -240
  // 0x001e46e4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e46e8: VU/COP2 0x7fb20020
  // 0x001e46ec: VU/COP2 0x7fb10010
  // 0x001e46f0: VU/COP2 0x7fb00000
  // 0x001e46f4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001e46f8: lw $v1, -28608($gp)
  // 0x001e46fc: addiu $v1, $v1, 112
  // 0x001e4700: ldc1 $f4, 0($v1) // FPU double
  // 0x001e4704: ldc1 $f5, 16($v1) // FPU double
  // 0x001e4708: ldc1 $f6, 32($v1) // FPU double
  // 0x001e470c: ldc1 $f7, 48($v1) // FPU double
  // 0x001e4710: addiu $v1, $zero, 320
  // 0x001e4714: sw $v1, 208($sp)
  // 0x001e4718: addiu $v1, $zero, 2568
  // 0x001e471c: sh $v1, 198($sp)
}

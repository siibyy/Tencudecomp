// Tenchu Wrath of Heaven PS2 - FUN_003307D0 size 64
int FUN_003307D0(){
  // 0x003307d0: addiu $sp, $sp, -240
  // 0x003307d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003307d8: VU/COP2 0x7fb20020
  // 0x003307dc: VU/COP2 0x7fb10010
  // 0x003307e0: VU/COP2 0x7fb00000
  // 0x003307e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003307e8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003307ec: lw $v1, -28608($gp)
  // 0x003307f0: addiu $v1, $v1, 112
  // 0x003307f4: ldc1 $f4, 0($v1) // FPU double
  // 0x003307f8: ldc1 $f5, 16($v1) // FPU double
  // 0x003307fc: ldc1 $f6, 32($v1) // FPU double
  // 0x00330800: ldc1 $f7, 48($v1) // FPU double
  // 0x00330804: addiu $v1, $zero, 320
  // 0x00330808: sw $v1, 208($sp)
  // 0x0033080c: addiu $v1, $zero, 3080
}

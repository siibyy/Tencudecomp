// Tenchu Wrath of Heaven PS2 - FUN_00199960 size 64
int FUN_00199960(){
  // 0x00199960: addiu $sp, $sp, -144
  // 0x00199964: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00199968: VU/COP2 0x7fb20020
  // 0x0019996c: VU/COP2 0x7fb10010
  // 0x00199970: VU/COP2 0x7fb00000
  // 0x00199974: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00199978: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0019997c: lw $v1, -28608($gp)
  // 0x00199980: addiu $v1, $v1, 112
  // 0x00199984: ldc1 $f4, 0($v1) // FPU double
  // 0x00199988: ldc1 $f5, 16($v1) // FPU double
  // 0x0019998c: ldc1 $f6, 32($v1) // FPU double
  // 0x00199990: ldc1 $f7, 48($v1) // FPU double
  // 0x00199994: addiu $v1, $zero, 320
  // 0x00199998: sw $v1, 108($sp)
  // 0x0019999c: addiu $v1, $zero, 3080
}

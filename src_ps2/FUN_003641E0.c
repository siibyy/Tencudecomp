// Tenchu Wrath of Heaven PS2 - FUN_003641E0 size 64
int FUN_003641E0(){
  // 0x003641e0: addiu $sp, $sp, -416
  // 0x003641e4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x003641e8: VU/COP2 0x7fb40040
  // 0x003641ec: VU/COP2 0x7fb30030
  // 0x003641f0: VU/COP2 0x7fb20020
  // 0x003641f4: VU/COP2 0x7fb10010
  // 0x003641f8: VU/COP2 0x7fb00000
  // 0x003641fc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00364200: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00364204: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00364208: lw $v1, -28608($gp)
  // 0x0036420c: addiu $v1, $v1, 112
  // 0x00364210: ldc1 $f4, 0($v1) // FPU double
  // 0x00364214: ldc1 $f5, 16($v1) // FPU double
  // 0x00364218: ldc1 $f6, 32($v1) // FPU double
  // 0x0036421c: ldc1 $f7, 48($v1) // FPU double
}

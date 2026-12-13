// Tenchu Wrath of Heaven PS2 - FUN_00366890 size 64
int FUN_00366890(){
  // 0x00366890: addiu $sp, $sp, -416
  // 0x00366894: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00366898: VU/COP2 0x7fb40040
  // 0x0036689c: VU/COP2 0x7fb30030
  // 0x003668a0: VU/COP2 0x7fb20020
  // 0x003668a4: VU/COP2 0x7fb10010
  // 0x003668a8: VU/COP2 0x7fb00000
  // 0x003668ac: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x003668b0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003668b4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x003668b8: lw $v1, -28608($gp)
  // 0x003668bc: addiu $v1, $v1, 112
  // 0x003668c0: ldc1 $f4, 0($v1) // FPU double
  // 0x003668c4: ldc1 $f5, 16($v1) // FPU double
  // 0x003668c8: ldc1 $f6, 32($v1) // FPU double
  // 0x003668cc: ldc1 $f7, 48($v1) // FPU double
}

// Tenchu Wrath of Heaven PS2 - FUN_003755B0 size 64
int FUN_003755B0(){
  // 0x003755b0: addiu $sp, $sp, -272
  // 0x003755b4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x003755b8: VU/COP2 0x7fb40040
  // 0x003755bc: VU/COP2 0x7fb30030
  // 0x003755c0: VU/COP2 0x7fb20020
  // 0x003755c4: VU/COP2 0x7fb10010
  // 0x003755c8: VU/COP2 0x7fb00000
  // 0x003755cc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x003755d0: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x003755d4: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x003755d8: lw $v1, -28608($gp)
  // 0x003755dc: addiu $v1, $v1, 112
  // 0x003755e0: ldc1 $f4, 0($v1) // FPU double
  // 0x003755e4: ldc1 $f5, 16($v1) // FPU double
  // 0x003755e8: ldc1 $f6, 32($v1) // FPU double
  // 0x003755ec: ldc1 $f7, 48($v1) // FPU double
}

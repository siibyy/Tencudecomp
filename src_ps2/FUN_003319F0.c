// Tenchu Wrath of Heaven PS2 - FUN_003319F0 size 64
int FUN_003319F0(){
  // 0x003319f0: addiu $sp, $sp, -256
  // 0x003319f4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003319f8: VU/COP2 0x7fb30030
  // 0x003319fc: VU/COP2 0x7fb20020
  // 0x00331a00: VU/COP2 0x7fb10010
  // 0x00331a04: VU/COP2 0x7fb00000
  // 0x00331a08: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00331a0c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00331a10: lw $v1, -28608($gp)
  // 0x00331a14: addiu $v1, $v1, 112
  // 0x00331a18: ldc1 $f4, 0($v1) // FPU double
  // 0x00331a1c: ldc1 $f5, 16($v1) // FPU double
  // 0x00331a20: ldc1 $f6, 32($v1) // FPU double
  // 0x00331a24: ldc1 $f7, 48($v1) // FPU double
  // 0x00331a28: addiu $v1, $zero, 320
  // 0x00331a2c: sw $v1, 224($sp)
}

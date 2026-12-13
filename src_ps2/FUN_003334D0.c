// Tenchu Wrath of Heaven PS2 - FUN_003334D0 size 64
int FUN_003334D0(){
  // 0x003334d0: addiu $sp, $sp, -528
  // 0x003334d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003334d8: VU/COP2 0x7fb30030
  // 0x003334dc: VU/COP2 0x7fb20020
  // 0x003334e0: VU/COP2 0x7fb10010
  // 0x003334e4: VU/COP2 0x7fb00000
  // 0x003334e8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x003334ec: lw $v1, -28608($gp)
  // 0x003334f0: addiu $v1, $v1, 112
  // 0x003334f4: ldc1 $f4, 0($v1) // FPU double
  // 0x003334f8: ldc1 $f5, 16($v1) // FPU double
  // 0x003334fc: ldc1 $f6, 32($v1) // FPU double
  // 0x00333500: ldc1 $f7, 48($v1) // FPU double
  // 0x00333504: addiu $v1, $zero, 328
  // 0x00333508: sw $v1, 100($sp)
  // 0x0033350c: daddu $s0, $zero, $zero // 64-bit PS2
}

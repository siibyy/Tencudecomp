// Tenchu Wrath of Heaven PS2 - FUN_001D93C0 size 64
int FUN_001D93C0(){
  // 0x001d93c0: addiu $sp, $sp, -256
  // 0x001d93c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001d93c8: VU/COP2 0x7fb30030
  // 0x001d93cc: VU/COP2 0x7fb20020
  // 0x001d93d0: VU/COP2 0x7fb10010
  // 0x001d93d4: VU/COP2 0x7fb00000
  // 0x001d93d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001d93dc: addiu $s0, $zero, 12
  // 0x001d93e0: lw $v1, -28608($gp)
  // 0x001d93e4: addiu $v1, $v1, 112
  // 0x001d93e8: ldc1 $f4, 0($v1) // FPU double
  // 0x001d93ec: ldc1 $f5, 16($v1) // FPU double
  // 0x001d93f0: ldc1 $f6, 32($v1) // FPU double
  // 0x001d93f4: ldc1 $f7, 48($v1) // FPU double
  // 0x001d93f8: addiu $v1, $zero, 320
  // 0x001d93fc: sw $v1, 224($sp)
}

// Tenchu Wrath of Heaven PS2 - FUN_001D5CB0 size 64
int FUN_001D5CB0(){
  // 0x001d5cb0: addiu $sp, $sp, -256
  // 0x001d5cb4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001d5cb8: VU/COP2 0x7fb30030
  // 0x001d5cbc: VU/COP2 0x7fb20020
  // 0x001d5cc0: VU/COP2 0x7fb10010
  // 0x001d5cc4: VU/COP2 0x7fb00000
  // 0x001d5cc8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001d5ccc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001d5cd0: lw $v1, -28608($gp)
  // 0x001d5cd4: addiu $v1, $v1, 112
  // 0x001d5cd8: ldc1 $f4, 0($v1) // FPU double
  // 0x001d5cdc: ldc1 $f5, 16($v1) // FPU double
  // 0x001d5ce0: ldc1 $f6, 32($v1) // FPU double
  // 0x001d5ce4: ldc1 $f7, 48($v1) // FPU double
  // 0x001d5ce8: addiu $v1, $zero, 320
  // 0x001d5cec: sw $v1, 224($sp)
}

// Tenchu Wrath of Heaven PS2 - FUN_001B4180 size 64
int FUN_001B4180(){
  // 0x001b4180: addiu $sp, $sp, -176
  // 0x001b4184: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b4188: VU/COP2 0x7fb30030
  // 0x001b418c: VU/COP2 0x7fb20020
  // 0x001b4190: VU/COP2 0x7fb10010
  // 0x001b4194: VU/COP2 0x7fb00000
  // 0x001b4198: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001b419c: lw $v1, -28608($gp)
  // 0x001b41a0: addiu $v1, $v1, 112
  // 0x001b41a4: ldc1 $f4, 0($v1) // FPU double
  // 0x001b41a8: ldc1 $f5, 16($v1) // FPU double
  // 0x001b41ac: ldc1 $f6, 32($v1) // FPU double
  // 0x001b41b0: ldc1 $f7, 48($v1) // FPU double
  // 0x001b41b4: addiu $v1, $zero, 72
  // 0x001b41b8: sw $v1, 120($sp)
  // 0x001b41bc: daddu $s0, $zero, $zero // 64-bit PS2
}

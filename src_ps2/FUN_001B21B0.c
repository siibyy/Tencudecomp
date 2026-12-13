// Tenchu Wrath of Heaven PS2 - FUN_001B21B0 size 64
int FUN_001B21B0(){
  // 0x001b21b0: addiu $sp, $sp, -240
  // 0x001b21b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b21b8: VU/COP2 0x7fb20020
  // 0x001b21bc: VU/COP2 0x7fb10010
  // 0x001b21c0: VU/COP2 0x7fb00000
  // 0x001b21c4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b21c8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b21cc: lw $v0, -28608($gp)
  // 0x001b21d0: addiu $v0, $v0, 112
  // 0x001b21d4: ldc1 $f4, 0($v0) // FPU double
  // 0x001b21d8: ldc1 $f5, 16($v0) // FPU double
  // 0x001b21dc: ldc1 $f6, 32($v0) // FPU double
  // 0x001b21e0: ldc1 $f7, 48($v0) // FPU double
  // 0x001b21e4: addiu $v0, $zero, 320
  // 0x001b21e8: sw $v0, 208($sp)
  // 0x001b21ec: addiu $v0, $zero, 3592
}

// Tenchu Wrath of Heaven PS2 - FUN_0033B0A0 size 64
int FUN_0033B0A0(){
  // 0x0033b0a0: addiu $sp, $sp, -256
  // 0x0033b0a4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0033b0a8: VU/COP2 0x7fb30030
  // 0x0033b0ac: VU/COP2 0x7fb20020
  // 0x0033b0b0: VU/COP2 0x7fb10010
  // 0x0033b0b4: VU/COP2 0x7fb00000
  // 0x0033b0b8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0033b0bc: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0033b0c0: lw $v1, -28608($gp)
  // 0x0033b0c4: addiu $v1, $v1, 112
  // 0x0033b0c8: ldc1 $f4, 0($v1) // FPU double
  // 0x0033b0cc: ldc1 $f5, 16($v1) // FPU double
  // 0x0033b0d0: ldc1 $f6, 32($v1) // FPU double
  // 0x0033b0d4: ldc1 $f7, 48($v1) // FPU double
  // 0x0033b0d8: addiu $v1, $zero, 320
  // 0x0033b0dc: sw $v1, 224($sp)
}

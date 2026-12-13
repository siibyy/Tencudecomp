// Tenchu Wrath of Heaven PS2 - FUN_0033B8E0 size 64
int FUN_0033B8E0(){
  // 0x0033b8e0: addiu $sp, $sp, -256
  // 0x0033b8e4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0033b8e8: VU/COP2 0x7fb30030
  // 0x0033b8ec: VU/COP2 0x7fb20020
  // 0x0033b8f0: VU/COP2 0x7fb10010
  // 0x0033b8f4: VU/COP2 0x7fb00000
  // 0x0033b8f8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0033b8fc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0033b900: lw $v0, -28608($gp)
  // 0x0033b904: addiu $v0, $v0, 112
  // 0x0033b908: ldc1 $f4, 0($v0) // FPU double
  // 0x0033b90c: ldc1 $f5, 16($v0) // FPU double
  // 0x0033b910: ldc1 $f6, 32($v0) // FPU double
  // 0x0033b914: ldc1 $f7, 48($v0) // FPU double
  // 0x0033b918: addiu $v0, $zero, 320
  // 0x0033b91c: sw $v0, 224($sp)
}

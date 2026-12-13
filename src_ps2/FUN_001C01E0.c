// Tenchu Wrath of Heaven PS2 - FUN_001C01E0 size 64
int FUN_001C01E0(){
  // 0x001c01e0: addiu $sp, $sp, -352
  // 0x001c01e4: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x001c01e8: VU/COP2 0x7fb50050
  // 0x001c01ec: VU/COP2 0x7fb40040
  // 0x001c01f0: VU/COP2 0x7fb30030
  // 0x001c01f4: VU/COP2 0x7fb20020
  // 0x001c01f8: VU/COP2 0x7fb10010
  // 0x001c01fc: VU/COP2 0x7fb00000
  // 0x001c0200: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001c0204: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001c0208: daddu $s5, $a2, $zero // 64-bit PS2
  // 0x001c020c: lw $v1, -28608($gp)
  // 0x001c0210: addiu $v1, $v1, 112
  // 0x001c0214: ldc1 $f4, 0($v1) // FPU double
  // 0x001c0218: ldc1 $f5, 16($v1) // FPU double
  // 0x001c021c: ldc1 $f6, 32($v1) // FPU double
}

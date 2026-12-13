// Tenchu Wrath of Heaven PS2 - FUN_00365640 size 64
int FUN_00365640(){
  // 0x00365640: addiu $sp, $sp, -416
  // 0x00365644: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00365648: VU/COP2 0x7fb40040
  // 0x0036564c: VU/COP2 0x7fb30030
  // 0x00365650: VU/COP2 0x7fb20020
  // 0x00365654: VU/COP2 0x7fb10010
  // 0x00365658: VU/COP2 0x7fb00000
  // 0x0036565c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00365660: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00365664: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00365668: lw $v1, -28608($gp)
  // 0x0036566c: addiu $v1, $v1, 112
  // 0x00365670: ldc1 $f4, 0($v1) // FPU double
  // 0x00365674: ldc1 $f5, 16($v1) // FPU double
  // 0x00365678: ldc1 $f6, 32($v1) // FPU double
  // 0x0036567c: ldc1 $f7, 48($v1) // FPU double
}

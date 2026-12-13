// Tenchu Wrath of Heaven PS2 - FUN_00368B10 size 64
int FUN_00368B10(){
  // 0x00368b10: addiu $sp, $sp, -400
  // 0x00368b14: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00368b18: VU/COP2 0x7fb30030
  // 0x00368b1c: VU/COP2 0x7fb20020
  // 0x00368b20: VU/COP2 0x7fb10010
  // 0x00368b24: VU/COP2 0x7fb00000
  // 0x00368b28: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00368b2c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00368b30: lw $v1, -28608($gp)
  // 0x00368b34: addiu $v1, $v1, 112
  // 0x00368b38: ldc1 $f4, 0($v1) // FPU double
  // 0x00368b3c: ldc1 $f5, 16($v1) // FPU double
  // 0x00368b40: ldc1 $f6, 32($v1) // FPU double
  // 0x00368b44: ldc1 $f7, 48($v1) // FPU double
  // 0x00368b48: addiu $v1, $zero, 72
  // 0x00368b4c: sw $v1, 224($sp)
}

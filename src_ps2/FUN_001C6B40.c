// Tenchu Wrath of Heaven PS2 - FUN_001C6B40 size 64
int FUN_001C6B40(){
  // 0x001c6b40: addiu $sp, $sp, -384
  // 0x001c6b44: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001c6b48: VU/COP2 0x7fb30030
  // 0x001c6b4c: VU/COP2 0x7fb20020
  // 0x001c6b50: VU/COP2 0x7fb10010
  // 0x001c6b54: VU/COP2 0x7fb00000
  // 0x001c6b58: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001c6b5c: lw $v1, -28608($gp)
  // 0x001c6b60: addiu $v1, $v1, 112
  // 0x001c6b64: ldc1 $f4, 0($v1) // FPU double
  // 0x001c6b68: ldc1 $f5, 16($v1) // FPU double
  // 0x001c6b6c: ldc1 $f6, 32($v1) // FPU double
  // 0x001c6b70: ldc1 $f7, 48($v1) // FPU double
  // 0x001c6b74: addiu $v1, $zero, 320
  // 0x001c6b78: sw $v1, 224($sp)
  // 0x001c6b7c: addiu $v1, $zero, 1032
}

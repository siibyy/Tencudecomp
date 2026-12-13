// Tenchu Wrath of Heaven PS2 - FUN_001E8B50 size 64
int FUN_001E8B50(){
  // 0x001e8b50: addiu $sp, $sp, -240
  // 0x001e8b54: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e8b58: VU/COP2 0x7fb20020
  // 0x001e8b5c: VU/COP2 0x7fb10010
  // 0x001e8b60: VU/COP2 0x7fb00000
  // 0x001e8b64: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001e8b68: lw $v1, -28608($gp)
  // 0x001e8b6c: addiu $v1, $v1, 112
  // 0x001e8b70: ldc1 $f4, 0($v1) // FPU double
  // 0x001e8b74: ldc1 $f5, 16($v1) // FPU double
  // 0x001e8b78: ldc1 $f6, 32($v1) // FPU double
  // 0x001e8b7c: ldc1 $f7, 48($v1) // FPU double
  // 0x001e8b80: addiu $v1, $zero, 320
  // 0x001e8b84: sw $v1, 208($sp)
  // 0x001e8b88: addiu $v1, $zero, 3592
  // 0x001e8b8c: sh $v1, 200($sp)
}

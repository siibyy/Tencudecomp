// Tenchu Wrath of Heaven PS2 - FUN_001C3CC0 size 64
int FUN_001C3CC0(){
  // 0x001c3cc0: addiu $sp, $sp, -368
  // 0x001c3cc4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c3cc8: VU/COP2 0x7fb20020
  // 0x001c3ccc: VU/COP2 0x7fb10010
  // 0x001c3cd0: VU/COP2 0x7fb00000
  // 0x001c3cd4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001c3cd8: lw $v1, -28608($gp)
  // 0x001c3cdc: addiu $v1, $v1, 112
  // 0x001c3ce0: ldc1 $f4, 0($v1) // FPU double
  // 0x001c3ce4: ldc1 $f5, 16($v1) // FPU double
  // 0x001c3ce8: ldc1 $f6, 32($v1) // FPU double
  // 0x001c3cec: ldc1 $f7, 48($v1) // FPU double
  // 0x001c3cf0: addiu $v1, $zero, 320
  // 0x001c3cf4: sw $v1, 208($sp)
  // 0x001c3cf8: addiu $v1, $zero, 3336
  // 0x001c3cfc: sh $v1, 198($sp)
}

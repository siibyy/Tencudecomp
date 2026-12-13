// Tenchu Wrath of Heaven PS2 - FUN_001E9CA0 size 64
int FUN_001E9CA0(){
  // 0x001e9ca0: addiu $sp, $sp, -224
  // 0x001e9ca4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e9ca8: VU/COP2 0x7fb10010
  // 0x001e9cac: VU/COP2 0x7fb00000
  // 0x001e9cb0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e9cb4: lw $v1, -28608($gp)
  // 0x001e9cb8: addiu $v1, $v1, 112
  // 0x001e9cbc: ldc1 $f4, 0($v1) // FPU double
  // 0x001e9cc0: ldc1 $f5, 16($v1) // FPU double
  // 0x001e9cc4: ldc1 $f6, 32($v1) // FPU double
  // 0x001e9cc8: ldc1 $f7, 48($v1) // FPU double
  // 0x001e9ccc: addiu $v1, $zero, 320
  // 0x001e9cd0: sw $v1, 192($sp)
  // 0x001e9cd4: addiu $v1, $zero, 2568
  // 0x001e9cd8: sh $v1, 182($sp)
  // 0x001e9cdc: sh $v1, 178($sp)
}

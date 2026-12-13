// Tenchu Wrath of Heaven PS2 - FUN_001D8D50 size 64
int FUN_001D8D50(){
  // 0x001d8d50: addiu $sp, $sp, -224
  // 0x001d8d54: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d8d58: VU/COP2 0x7fb10010
  // 0x001d8d5c: VU/COP2 0x7fb00000
  // 0x001d8d60: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d8d64: lw $v1, -28608($gp)
  // 0x001d8d68: addiu $v1, $v1, 112
  // 0x001d8d6c: ldc1 $f4, 0($v1) // FPU double
  // 0x001d8d70: ldc1 $f5, 16($v1) // FPU double
  // 0x001d8d74: ldc1 $f6, 32($v1) // FPU double
  // 0x001d8d78: ldc1 $f7, 48($v1) // FPU double
  // 0x001d8d7c: addiu $v1, $zero, 320
  // 0x001d8d80: sw $v1, 192($sp)
  // 0x001d8d84: addiu $v1, $zero, 2568
  // 0x001d8d88: sh $v1, 182($sp)
  // 0x001d8d8c: sh $v1, 178($sp)
}

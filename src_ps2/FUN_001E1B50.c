// Tenchu Wrath of Heaven PS2 - FUN_001E1B50 size 64
int FUN_001E1B50(){
  // 0x001e1b50: addiu $sp, $sp, -224
  // 0x001e1b54: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e1b58: VU/COP2 0x7fb10010
  // 0x001e1b5c: VU/COP2 0x7fb00000
  // 0x001e1b60: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e1b64: lw $v1, -28608($gp)
  // 0x001e1b68: addiu $v1, $v1, 112
  // 0x001e1b6c: ldc1 $f4, 0($v1) // FPU double
  // 0x001e1b70: ldc1 $f5, 16($v1) // FPU double
  // 0x001e1b74: ldc1 $f6, 32($v1) // FPU double
  // 0x001e1b78: ldc1 $f7, 48($v1) // FPU double
  // 0x001e1b7c: addiu $v1, $zero, 320
  // 0x001e1b80: sw $v1, 192($sp)
  // 0x001e1b84: addiu $v1, $zero, 2568
  // 0x001e1b88: sh $v1, 182($sp)
  // 0x001e1b8c: sh $v1, 178($sp)
}

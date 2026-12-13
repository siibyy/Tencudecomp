// Tenchu Wrath of Heaven PS2 - FUN_00187B20 size 64
int FUN_00187B20(){
  // 0x00187b20: addiu $sp, $sp, -96
  // 0x00187b24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00187b28: VU/COP2 0x7fb10010
  // 0x00187b2c: VU/COP2 0x7fb00000
  // 0x00187b30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00187b34: lw $v1, -28608($gp)
  // 0x00187b38: addiu $v1, $v1, 112
  // 0x00187b3c: ldc1 $f4, 0($v1) // FPU double
  // 0x00187b40: ldc1 $f5, 16($v1) // FPU double
  // 0x00187b44: ldc1 $f6, 32($v1) // FPU double
  // 0x00187b48: ldc1 $f7, 48($v1) // FPU double
  // 0x00187b4c: addiu $v1, $zero, 64
  // 0x00187b50: sw $v1, 68($sp)
  // 0x00187b54: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00187b58: beq $zero, $zero, -> 0x00187c44
  // 0x00187b5c: nop
}

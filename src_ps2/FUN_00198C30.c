// Tenchu Wrath of Heaven PS2 - FUN_00198C30 size 64
int FUN_00198C30(){
  // 0x00198c30: addiu $sp, $sp, -240
  // 0x00198c34: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00198c38: VU/COP2 0x7fb20020
  // 0x00198c3c: VU/COP2 0x7fb10010
  // 0x00198c40: VU/COP2 0x7fb00000
  // 0x00198c44: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00198c48: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00198c4c: lw $v0, -28608($gp)
  // 0x00198c50: addiu $v0, $v0, 112
  // 0x00198c54: ldc1 $f4, 0($v0) // FPU double
  // 0x00198c58: ldc1 $f5, 16($v0) // FPU double
  // 0x00198c5c: ldc1 $f6, 32($v0) // FPU double
  // 0x00198c60: ldc1 $f7, 48($v0) // FPU double
  // 0x00198c64: addiu $v0, $zero, 320
  // 0x00198c68: sw $v0, 208($sp)
  // 0x00198c6c: lw $a0, -28464($gp)
}

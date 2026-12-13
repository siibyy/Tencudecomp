// Tenchu Wrath of Heaven PS2 - FUN_001A5C40 size 64
int FUN_001A5C40(){
  // 0x001a5c40: addiu $sp, $sp, -240
  // 0x001a5c44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a5c48: VU/COP2 0x7fb20020
  // 0x001a5c4c: VU/COP2 0x7fb10010
  // 0x001a5c50: VU/COP2 0x7fb00000
  // 0x001a5c54: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a5c58: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a5c5c: lw $v1, -28608($gp)
  // 0x001a5c60: addiu $v1, $v1, 112
  // 0x001a5c64: ldc1 $f4, 0($v1) // FPU double
  // 0x001a5c68: ldc1 $f5, 16($v1) // FPU double
  // 0x001a5c6c: ldc1 $f6, 32($v1) // FPU double
  // 0x001a5c70: ldc1 $f7, 48($v1) // FPU double
  // 0x001a5c74: addiu $v1, $zero, 320
  // 0x001a5c78: sw $v1, 208($sp)
  // 0x001a5c7c: addiu $v1, $zero, 1544
}

// Tenchu Wrath of Heaven PS2 - FUN_001E3D60 size 64
int FUN_001E3D60(){
  // 0x001e3d60: addiu $sp, $sp, -240
  // 0x001e3d64: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e3d68: VU/COP2 0x7fb20020
  // 0x001e3d6c: VU/COP2 0x7fb10010
  // 0x001e3d70: VU/COP2 0x7fb00000
  // 0x001e3d74: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001e3d78: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001e3d7c: lw $v1, -28608($gp)
  // 0x001e3d80: addiu $v1, $v1, 112
  // 0x001e3d84: ldc1 $f4, 0($v1) // FPU double
  // 0x001e3d88: ldc1 $f5, 16($v1) // FPU double
  // 0x001e3d8c: ldc1 $f6, 32($v1) // FPU double
  // 0x001e3d90: ldc1 $f7, 48($v1) // FPU double
  // 0x001e3d94: addiu $v1, $zero, 320
  // 0x001e3d98: sw $v1, 208($sp)
  // 0x001e3d9c: addiu $v1, $zero, 3592
}

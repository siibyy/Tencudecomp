// Tenchu Wrath of Heaven PS2 - FUN_001AEC40 size 64
int FUN_001AEC40(){
  // 0x001aec40: addiu $sp, $sp, -240
  // 0x001aec44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001aec48: VU/COP2 0x7fb20020
  // 0x001aec4c: VU/COP2 0x7fb10010
  // 0x001aec50: VU/COP2 0x7fb00000
  // 0x001aec54: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001aec58: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001aec5c: lw $v1, -28608($gp)
  // 0x001aec60: addiu $v1, $v1, 112
  // 0x001aec64: ldc1 $f4, 0($v1) // FPU double
  // 0x001aec68: ldc1 $f5, 16($v1) // FPU double
  // 0x001aec6c: ldc1 $f6, 32($v1) // FPU double
  // 0x001aec70: ldc1 $f7, 48($v1) // FPU double
  // 0x001aec74: addiu $v1, $zero, 320
  // 0x001aec78: sw $v1, 208($sp)
  // 0x001aec7c: addiu $v1, $zero, 520
}

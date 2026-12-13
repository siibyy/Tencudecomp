// Tenchu Wrath of Heaven PS2 - FUN_001AFE80 size 64
int FUN_001AFE80(){
  // 0x001afe80: addiu $sp, $sp, -256
  // 0x001afe84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001afe88: VU/COP2 0x7fb20020
  // 0x001afe8c: VU/COP2 0x7fb10010
  // 0x001afe90: VU/COP2 0x7fb00000
  // 0x001afe94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001afe98: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001afe9c: lw $v1, -28608($gp)
  // 0x001afea0: addiu $v1, $v1, 112
  // 0x001afea4: ldc1 $f4, 0($v1) // FPU double
  // 0x001afea8: ldc1 $f5, 16($v1) // FPU double
  // 0x001afeac: ldc1 $f6, 32($v1) // FPU double
  // 0x001afeb0: ldc1 $f7, 48($v1) // FPU double
  // 0x001afeb4: addiu $v1, $zero, 320
  // 0x001afeb8: sw $v1, 208($sp)
  // 0x001afebc: addiu $v1, $zero, 3592
}

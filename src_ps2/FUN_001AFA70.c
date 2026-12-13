// Tenchu Wrath of Heaven PS2 - FUN_001AFA70 size 64
int FUN_001AFA70(){
  // 0x001afa70: addiu $sp, $sp, -384
  // 0x001afa74: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001afa78: VU/COP2 0x7fb30030
  // 0x001afa7c: VU/COP2 0x7fb20020
  // 0x001afa80: VU/COP2 0x7fb10010
  // 0x001afa84: VU/COP2 0x7fb00000
  // 0x001afa88: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001afa8c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001afa90: lw $v1, -28608($gp)
  // 0x001afa94: addiu $v1, $v1, 112
  // 0x001afa98: ldc1 $f4, 0($v1) // FPU double
  // 0x001afa9c: ldc1 $f5, 16($v1) // FPU double
  // 0x001afaa0: ldc1 $f6, 32($v1) // FPU double
  // 0x001afaa4: ldc1 $f7, 48($v1) // FPU double
  // 0x001afaa8: addiu $v1, $zero, 72
  // 0x001afaac: sw $v1, 224($sp)
}

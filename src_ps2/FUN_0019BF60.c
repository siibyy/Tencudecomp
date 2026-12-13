// Tenchu Wrath of Heaven PS2 - FUN_0019BF60 size 64
int FUN_0019BF60(){
  // 0x0019bf60: addiu $sp, $sp, -336
  // 0x0019bf64: sd $ra, 96($sp) // PS2 64-bit Store Doubleword
  // 0x0019bf68: VU/COP2 0x7fb50050
  // 0x0019bf6c: VU/COP2 0x7fb40040
  // 0x0019bf70: VU/COP2 0x7fb30030
  // 0x0019bf74: VU/COP2 0x7fb20020
  // 0x0019bf78: VU/COP2 0x7fb10010
  // 0x0019bf7c: VU/COP2 0x7fb00000
  // 0x0019bf80: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0019bf84: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0019bf88: daddu $s5, $a2, $zero // 64-bit PS2
  // 0x0019bf8c: lw $v1, -28608($gp)
  // 0x0019bf90: addiu $v1, $v1, 112
  // 0x0019bf94: ldc1 $f4, 0($v1) // FPU double
  // 0x0019bf98: ldc1 $f5, 16($v1) // FPU double
  // 0x0019bf9c: ldc1 $f6, 32($v1) // FPU double
}

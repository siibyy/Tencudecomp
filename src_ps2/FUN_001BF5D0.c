// Tenchu Wrath of Heaven PS2 - FUN_001BF5D0 size 64
int FUN_001BF5D0(){
  // 0x001bf5d0: addiu $sp, $sp, -224
  // 0x001bf5d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001bf5d8: VU/COP2 0x7fb10010
  // 0x001bf5dc: VU/COP2 0x7fb00000
  // 0x001bf5e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001bf5e4: lw $v1, -28608($gp)
  // 0x001bf5e8: addiu $v1, $v1, 112
  // 0x001bf5ec: ldc1 $f4, 0($v1) // FPU double
  // 0x001bf5f0: ldc1 $f5, 16($v1) // FPU double
  // 0x001bf5f4: ldc1 $f6, 32($v1) // FPU double
  // 0x001bf5f8: ldc1 $f7, 48($v1) // FPU double
  // 0x001bf5fc: addiu $v1, $zero, 320
  // 0x001bf600: sw $v1, 192($sp)
  // 0x001bf604: addiu $v1, $zero, 8
  // 0x001bf608: sh $v1, 182($sp)
  // 0x001bf60c: sh $v1, 178($sp)
}

// Tenchu Wrath of Heaven PS2 - FUN_003786B0 size 64
int FUN_003786B0(){
  // 0x003786b0: addiu $sp, $sp, -240
  // 0x003786b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003786b8: VU/COP2 0x7fb20020
  // 0x003786bc: VU/COP2 0x7fb10010
  // 0x003786c0: VU/COP2 0x7fb00000
  // 0x003786c4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003786c8: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x003786cc: lw $v1, -28608($gp)
  // 0x003786d0: addiu $v1, $v1, 112
  // 0x003786d4: ldc1 $f4, 0($v1) // FPU double
  // 0x003786d8: ldc1 $f5, 16($v1) // FPU double
  // 0x003786dc: ldc1 $f6, 32($v1) // FPU double
  // 0x003786e0: ldc1 $f7, 48($v1) // FPU double
  // 0x003786e4: addiu $v1, $zero, 320
  // 0x003786e8: sw $v1, 208($sp)
  // 0x003786ec: addiu $v1, $zero, 8
}

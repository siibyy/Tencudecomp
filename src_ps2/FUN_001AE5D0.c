// Tenchu Wrath of Heaven PS2 - FUN_001AE5D0 size 64
int FUN_001AE5D0(){
  // 0x001ae5d0: addiu $sp, $sp, -240
  // 0x001ae5d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ae5d8: VU/COP2 0x7fb20020
  // 0x001ae5dc: VU/COP2 0x7fb10010
  // 0x001ae5e0: VU/COP2 0x7fb00000
  // 0x001ae5e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ae5e8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ae5ec: lw $v1, -28608($gp)
  // 0x001ae5f0: addiu $v1, $v1, 112
  // 0x001ae5f4: ldc1 $f4, 0($v1) // FPU double
  // 0x001ae5f8: ldc1 $f5, 16($v1) // FPU double
  // 0x001ae5fc: ldc1 $f6, 32($v1) // FPU double
  // 0x001ae600: ldc1 $f7, 48($v1) // FPU double
  // 0x001ae604: addiu $v1, $zero, 320
  // 0x001ae608: sw $v1, 208($sp)
  // 0x001ae60c: addiu $v1, $zero, 2568
}

// Tenchu Wrath of Heaven PS2 - FUN_001C26D0 size 64
int FUN_001C26D0(){
  // 0x001c26d0: addiu $sp, $sp, -256
  // 0x001c26d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001c26d8: VU/COP2 0x7fb30030
  // 0x001c26dc: VU/COP2 0x7fb20020
  // 0x001c26e0: VU/COP2 0x7fb10010
  // 0x001c26e4: VU/COP2 0x7fb00000
  // 0x001c26e8: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001c26ec: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x001c26f0: lw $v1, -28608($gp)
  // 0x001c26f4: addiu $v1, $v1, 112
  // 0x001c26f8: ldc1 $f4, 0($v1) // FPU double
  // 0x001c26fc: ldc1 $f5, 16($v1) // FPU double
  // 0x001c2700: ldc1 $f6, 32($v1) // FPU double
  // 0x001c2704: ldc1 $f7, 48($v1) // FPU double
  // 0x001c2708: addiu $v1, $zero, 320
  // 0x001c270c: sw $v1, 224($sp)
}

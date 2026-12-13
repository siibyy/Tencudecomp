// Tenchu Wrath of Heaven PS2 - FUN_00367140 size 64
int FUN_00367140(){
  // 0x00367140: addiu $sp, $sp, -416
  // 0x00367144: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00367148: VU/COP2 0x7fb40040
  // 0x0036714c: VU/COP2 0x7fb30030
  // 0x00367150: VU/COP2 0x7fb20020
  // 0x00367154: VU/COP2 0x7fb10010
  // 0x00367158: VU/COP2 0x7fb00000
  // 0x0036715c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x00367160: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00367164: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00367168: lw $v1, -28608($gp)
  // 0x0036716c: addiu $v1, $v1, 112
  // 0x00367170: ldc1 $f4, 0($v1) // FPU double
  // 0x00367174: ldc1 $f5, 16($v1) // FPU double
  // 0x00367178: ldc1 $f6, 32($v1) // FPU double
  // 0x0036717c: ldc1 $f7, 48($v1) // FPU double
}

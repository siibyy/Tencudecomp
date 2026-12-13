// Tenchu Wrath of Heaven PS2 - FUN_001B4340 size 64
int FUN_001B4340(){
  // 0x001b4340: addiu $sp, $sp, -256
  // 0x001b4344: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001b4348: VU/COP2 0x7fb30030
  // 0x001b434c: VU/COP2 0x7fb20020
  // 0x001b4350: VU/COP2 0x7fb10010
  // 0x001b4354: VU/COP2 0x7fb00000
  // 0x001b4358: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x001b435c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x001b4360: lw $v1, -28608($gp)
  // 0x001b4364: addiu $v1, $v1, 112
  // 0x001b4368: ldc1 $f4, 0($v1) // FPU double
  // 0x001b436c: ldc1 $f5, 16($v1) // FPU double
  // 0x001b4370: ldc1 $f6, 32($v1) // FPU double
  // 0x001b4374: ldc1 $f7, 48($v1) // FPU double
  // 0x001b4378: addiu $v1, $zero, 320
  // 0x001b437c: sw $v1, 224($sp)
}

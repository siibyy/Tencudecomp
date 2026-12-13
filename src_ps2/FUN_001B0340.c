// Tenchu Wrath of Heaven PS2 - FUN_001B0340 size 64
int FUN_001B0340(){
  // 0x001b0340: addiu $sp, $sp, -272
  // 0x001b0344: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001b0348: VU/COP2 0x7fb20020
  // 0x001b034c: VU/COP2 0x7fb10010
  // 0x001b0350: VU/COP2 0x7fb00000
  // 0x001b0354: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001b0358: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001b035c: lw $v1, -28608($gp)
  // 0x001b0360: addiu $v1, $v1, 112
  // 0x001b0364: ldc1 $f4, 0($v1) // FPU double
  // 0x001b0368: ldc1 $f5, 16($v1) // FPU double
  // 0x001b036c: ldc1 $f6, 32($v1) // FPU double
  // 0x001b0370: ldc1 $f7, 48($v1) // FPU double
  // 0x001b0374: addiu $v1, $zero, 320
  // 0x001b0378: sw $v1, 208($sp)
  // 0x001b037c: addiu $v1, $zero, 520
}

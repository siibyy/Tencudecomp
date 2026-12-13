// Tenchu Wrath of Heaven PS2 - FUN_001AF340 size 64
int FUN_001AF340(){
  // 0x001af340: addiu $sp, $sp, -240
  // 0x001af344: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001af348: VU/COP2 0x7fb20020
  // 0x001af34c: VU/COP2 0x7fb10010
  // 0x001af350: VU/COP2 0x7fb00000
  // 0x001af354: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001af358: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001af35c: lw $v1, -28608($gp)
  // 0x001af360: addiu $v1, $v1, 112
  // 0x001af364: ldc1 $f4, 0($v1) // FPU double
  // 0x001af368: ldc1 $f5, 16($v1) // FPU double
  // 0x001af36c: ldc1 $f6, 32($v1) // FPU double
  // 0x001af370: ldc1 $f7, 48($v1) // FPU double
  // 0x001af374: addiu $v1, $zero, 320
  // 0x001af378: sw $v1, 208($sp)
  // 0x001af37c: addiu $v1, $zero, 520
}

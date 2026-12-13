// Tenchu Wrath of Heaven PS2 - FUN_003321B0 size 64
int FUN_003321B0(){
  // 0x003321b0: addiu $sp, $sp, -240
  // 0x003321b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x003321b8: VU/COP2 0x7fb20020
  // 0x003321bc: VU/COP2 0x7fb10010
  // 0x003321c0: VU/COP2 0x7fb00000
  // 0x003321c4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003321c8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003321cc: lw $v1, -28608($gp)
  // 0x003321d0: addiu $v1, $v1, 112
  // 0x003321d4: ldc1 $f4, 0($v1) // FPU double
  // 0x003321d8: ldc1 $f5, 16($v1) // FPU double
  // 0x003321dc: ldc1 $f6, 32($v1) // FPU double
  // 0x003321e0: ldc1 $f7, 48($v1) // FPU double
  // 0x003321e4: addiu $v1, $zero, 320
  // 0x003321e8: sw $v1, 208($sp)
  // 0x003321ec: lui $v1, 0x8080
}

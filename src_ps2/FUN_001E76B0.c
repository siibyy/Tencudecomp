// Tenchu Wrath of Heaven PS2 - FUN_001E76B0 size 64
int FUN_001E76B0(){
  // 0x001e76b0: addiu $sp, $sp, -224
  // 0x001e76b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e76b8: VU/COP2 0x7fb10010
  // 0x001e76bc: VU/COP2 0x7fb00000
  // 0x001e76c0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e76c4: lw $v1, -28608($gp)
  // 0x001e76c8: addiu $v1, $v1, 112
  // 0x001e76cc: ldc1 $f4, 0($v1) // FPU double
  // 0x001e76d0: ldc1 $f5, 16($v1) // FPU double
  // 0x001e76d4: ldc1 $f6, 32($v1) // FPU double
  // 0x001e76d8: ldc1 $f7, 48($v1) // FPU double
  // 0x001e76dc: addiu $v1, $zero, 320
  // 0x001e76e0: sw $v1, 192($sp)
  // 0x001e76e4: lui $v1, 0x8080
  // 0x001e76e8: ori $v1, $v1, 0x8080
  // 0x001e76ec: sw $v1, 112($sp)
}

// Tenchu Wrath of Heaven PS2 - FUN_003390B0 size 64
int FUN_003390B0(){
  // 0x003390b0: addiu $sp, $sp, -352
  // 0x003390b4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003390b8: VU/COP2 0x7fb10010
  // 0x003390bc: VU/COP2 0x7fb00000
  // 0x003390c0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x003390c4: lw $v1, -28608($gp)
  // 0x003390c8: addiu $v1, $v1, 112
  // 0x003390cc: ldc1 $f4, 0($v1) // FPU double
  // 0x003390d0: ldc1 $f5, 16($v1) // FPU double
  // 0x003390d4: ldc1 $f6, 32($v1) // FPU double
  // 0x003390d8: ldc1 $f7, 48($v1) // FPU double
  // 0x003390dc: addiu $v1, $zero, 328
  // 0x003390e0: sw $v1, 192($sp)
  // 0x003390e4: addiu $v1, $sp, 224
  // 0x003390e8: lq $t0, 0($a1) // PS2 128-bit
  // 0x003390ec: VU/COP2 0x7c680000
}

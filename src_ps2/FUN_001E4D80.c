// Tenchu Wrath of Heaven PS2 - FUN_001E4D80 size 64
int FUN_001E4D80(){
  // 0x001e4d80: addiu $sp, $sp, -240
  // 0x001e4d84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e4d88: VU/COP2 0x7fb20020
  // 0x001e4d8c: VU/COP2 0x7fb10010
  // 0x001e4d90: VU/COP2 0x7fb00000
  // 0x001e4d94: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001e4d98: lw $v1, -28608($gp)
  // 0x001e4d9c: addiu $v1, $v1, 112
  // 0x001e4da0: ldc1 $f4, 0($v1) // FPU double
  // 0x001e4da4: ldc1 $f5, 16($v1) // FPU double
  // 0x001e4da8: ldc1 $f6, 32($v1) // FPU double
  // 0x001e4dac: ldc1 $f7, 48($v1) // FPU double
  // 0x001e4db0: addiu $v1, $zero, 320
  // 0x001e4db4: sw $v1, 208($sp)
  // 0x001e4db8: addiu $v1, $zero, 1032
  // 0x001e4dbc: sh $v1, 198($sp)
}

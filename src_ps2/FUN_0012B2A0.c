// Tenchu Wrath of Heaven PS2 - FUN_0012B2A0 size 64
int FUN_0012B2A0(){
  // 0x0012b2a0: addiu $sp, $sp, -304
  // 0x0012b2a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012b2a8: VU/COP2 0x7fb20020
  // 0x0012b2ac: VU/COP2 0x7fb10010
  // 0x0012b2b0: VU/COP2 0x7fb00000
  // 0x0012b2b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0012b2b8: lw $v1, -28608($gp)
  // 0x0012b2bc: addiu $v1, $v1, 112
  // 0x0012b2c0: ldc1 $f4, 0($v1) // FPU double
  // 0x0012b2c4: ldc1 $f5, 16($v1) // FPU double
  // 0x0012b2c8: ldc1 $f6, 32($v1) // FPU double
  // 0x0012b2cc: ldc1 $f7, 48($v1) // FPU double
  // 0x0012b2d0: addiu $v1, $zero, 64
  // 0x0012b2d4: sw $v1, 208($sp)
  // 0x0012b2d8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0012b2dc: beq $zero, $zero, -> 0x0012b50c
}

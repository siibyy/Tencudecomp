// Tenchu Wrath of Heaven PS2 - FUN_001C72A0 size 64
int FUN_001C72A0(){
  // 0x001c72a0: addiu $sp, $sp, -224
  // 0x001c72a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c72a8: VU/COP2 0x7fb10010
  // 0x001c72ac: VU/COP2 0x7fb00000
  // 0x001c72b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c72b4: lw $v1, -28608($gp)
  // 0x001c72b8: addiu $v1, $v1, 112
  // 0x001c72bc: ldc1 $f4, 0($v1) // FPU double
  // 0x001c72c0: ldc1 $f5, 16($v1) // FPU double
  // 0x001c72c4: ldc1 $f6, 32($v1) // FPU double
  // 0x001c72c8: ldc1 $f7, 48($v1) // FPU double
  // 0x001c72cc: addiu $v1, $zero, 320
  // 0x001c72d0: sw $v1, 192($sp)
  // 0x001c72d4: addiu $v1, $zero, 8
  // 0x001c72d8: sh $v1, 184($sp)
  // 0x001c72dc: sh $v1, 176($sp)
}

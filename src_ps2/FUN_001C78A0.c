// Tenchu Wrath of Heaven PS2 - FUN_001C78A0 size 64
int FUN_001C78A0(){
  // 0x001c78a0: addiu $sp, $sp, -224
  // 0x001c78a4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001c78a8: VU/COP2 0x7fb10010
  // 0x001c78ac: VU/COP2 0x7fb00000
  // 0x001c78b0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001c78b4: lw $v1, -28608($gp)
  // 0x001c78b8: addiu $v1, $v1, 112
  // 0x001c78bc: ldc1 $f4, 0($v1) // FPU double
  // 0x001c78c0: ldc1 $f5, 16($v1) // FPU double
  // 0x001c78c4: ldc1 $f6, 32($v1) // FPU double
  // 0x001c78c8: ldc1 $f7, 48($v1) // FPU double
  // 0x001c78cc: addiu $v1, $zero, 320
  // 0x001c78d0: sw $v1, 192($sp)
  // 0x001c78d4: addiu $v1, $zero, 2568
  // 0x001c78d8: sh $v1, 182($sp)
  // 0x001c78dc: sh $v1, 178($sp)
}

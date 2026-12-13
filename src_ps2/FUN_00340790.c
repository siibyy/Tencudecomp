// Tenchu Wrath of Heaven PS2 - FUN_00340790 size 64
int FUN_00340790(){
  // 0x00340790: addiu $sp, $sp, -256
  // 0x00340794: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00340798: VU/COP2 0x7fb20020
  // 0x0034079c: VU/COP2 0x7fb10010
  // 0x003407a0: VU/COP2 0x7fb00000
  // 0x003407a4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x003407a8: lw $v1, -28608($gp)
  // 0x003407ac: addiu $v1, $v1, 112
  // 0x003407b0: ldc1 $f4, 0($v1) // FPU double
  // 0x003407b4: ldc1 $f5, 16($v1) // FPU double
  // 0x003407b8: ldc1 $f6, 32($v1) // FPU double
  // 0x003407bc: ldc1 $f7, 48($v1) // FPU double
  // 0x003407c0: addiu $v1, $zero, 72
  // 0x003407c4: sw $v1, 176($sp)
  // 0x003407c8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x003407cc: beq $zero, $zero, -> 0x003408fc
}

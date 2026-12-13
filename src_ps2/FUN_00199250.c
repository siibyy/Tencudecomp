// Tenchu Wrath of Heaven PS2 - FUN_00199250 size 64
int FUN_00199250(){
  // 0x00199250: addiu $sp, $sp, -368
  // 0x00199254: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00199258: VU/COP2 0x7fb20020
  // 0x0019925c: VU/COP2 0x7fb10010
  // 0x00199260: VU/COP2 0x7fb00000
  // 0x00199264: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00199268: lw $v1, -28608($gp)
  // 0x0019926c: addiu $v1, $v1, 112
  // 0x00199270: ldc1 $f4, 0($v1) // FPU double
  // 0x00199274: ldc1 $f5, 16($v1) // FPU double
  // 0x00199278: ldc1 $f6, 32($v1) // FPU double
  // 0x0019927c: ldc1 $f7, 48($v1) // FPU double
  // 0x00199280: addiu $v1, $zero, 72
  // 0x00199284: sw $v1, 208($sp)
  // 0x00199288: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0019928c: beq $zero, $zero, -> 0x001993d4
}

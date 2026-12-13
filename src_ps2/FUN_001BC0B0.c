// Tenchu Wrath of Heaven PS2 - FUN_001BC0B0 size 64
int FUN_001BC0B0(){
  // 0x001bc0b0: addiu $sp, $sp, -320
  // 0x001bc0b4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001bc0b8: VU/COP2 0x7fb40040
  // 0x001bc0bc: VU/COP2 0x7fb30030
  // 0x001bc0c0: VU/COP2 0x7fb20020
  // 0x001bc0c4: VU/COP2 0x7fb10010
  // 0x001bc0c8: VU/COP2 0x7fb00000
  // 0x001bc0cc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001bc0d0: lw $v1, -28608($gp)
  // 0x001bc0d4: addiu $v1, $v1, 112
  // 0x001bc0d8: ldc1 $f4, 0($v1) // FPU double
  // 0x001bc0dc: ldc1 $f5, 16($v1) // FPU double
  // 0x001bc0e0: ldc1 $f6, 32($v1) // FPU double
  // 0x001bc0e4: ldc1 $f7, 48($v1) // FPU double
  // 0x001bc0e8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001bc0ec: beq $zero, $zero, -> 0x001bc384
}

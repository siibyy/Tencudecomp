// Tenchu Wrath of Heaven PS2 - FUN_001E58C0 size 64
int FUN_001E58C0(){
  // 0x001e58c0: addiu $sp, $sp, -224
  // 0x001e58c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e58c8: VU/COP2 0x7fb10010
  // 0x001e58cc: VU/COP2 0x7fb00000
  // 0x001e58d0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e58d4: lw $v1, -28608($gp)
  // 0x001e58d8: addiu $v1, $v1, 112
  // 0x001e58dc: ldc1 $f4, 0($v1) // FPU double
  // 0x001e58e0: ldc1 $f5, 16($v1) // FPU double
  // 0x001e58e4: ldc1 $f6, 32($v1) // FPU double
  // 0x001e58e8: ldc1 $f7, 48($v1) // FPU double
  // 0x001e58ec: addiu $v1, $zero, 320
  // 0x001e58f0: sw $v1, 192($sp)
  // 0x001e58f4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e58f8: beq $zero, $zero, -> 0x001e5aa4
  // 0x001e58fc: nop
}

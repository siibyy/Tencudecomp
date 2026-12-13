// Tenchu Wrath of Heaven PS2 - FUN_001A6330 size 64
int FUN_001A6330(){
  // 0x001a6330: addiu $sp, $sp, -176
  // 0x001a6334: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a6338: VU/COP2 0x7fb10010
  // 0x001a633c: VU/COP2 0x7fb00000
  // 0x001a6340: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a6344: lw $v1, -28608($gp)
  // 0x001a6348: addiu $v1, $v1, 112
  // 0x001a634c: ldc1 $f4, 0($v1) // FPU double
  // 0x001a6350: ldc1 $f5, 16($v1) // FPU double
  // 0x001a6354: ldc1 $f6, 32($v1) // FPU double
  // 0x001a6358: ldc1 $f7, 48($v1) // FPU double
  // 0x001a635c: addiu $v1, $zero, 72
  // 0x001a6360: sw $v1, 88($sp)
  // 0x001a6364: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001a6368: beq $zero, $zero, -> 0x001a645c
  // 0x001a636c: nop
}

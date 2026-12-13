// Tenchu Wrath of Heaven PS2 - FUN_001A7A80 size 64
int FUN_001A7A80(){
  // 0x001a7a80: addiu $sp, $sp, -176
  // 0x001a7a84: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001a7a88: VU/COP2 0x7fb10010
  // 0x001a7a8c: VU/COP2 0x7fb00000
  // 0x001a7a90: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001a7a94: lw $v1, -28608($gp)
  // 0x001a7a98: addiu $v1, $v1, 112
  // 0x001a7a9c: ldc1 $f4, 0($v1) // FPU double
  // 0x001a7aa0: ldc1 $f5, 16($v1) // FPU double
  // 0x001a7aa4: ldc1 $f6, 32($v1) // FPU double
  // 0x001a7aa8: ldc1 $f7, 48($v1) // FPU double
  // 0x001a7aac: addiu $v1, $zero, 72
  // 0x001a7ab0: sw $v1, 88($sp)
  // 0x001a7ab4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001a7ab8: beq $zero, $zero, -> 0x001a7bbc
  // 0x001a7abc: nop
}

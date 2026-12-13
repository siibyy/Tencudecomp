// Tenchu Wrath of Heaven PS2 - FUN_001BAA00 size 64
int FUN_001BAA00(){
  // 0x001baa00: addiu $sp, $sp, -176
  // 0x001baa04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001baa08: VU/COP2 0x7fb20020
  // 0x001baa0c: VU/COP2 0x7fb10010
  // 0x001baa10: VU/COP2 0x7fb00000
  // 0x001baa14: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001baa18: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001baa1c: lw $v1, -28608($gp)
  // 0x001baa20: addiu $v1, $v1, 112
  // 0x001baa24: ldc1 $f4, 0($v1) // FPU double
  // 0x001baa28: ldc1 $f5, 16($v1) // FPU double
  // 0x001baa2c: ldc1 $f6, 32($v1) // FPU double
  // 0x001baa30: ldc1 $f7, 48($v1) // FPU double
  // 0x001baa34: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001baa38: beq $zero, $zero, -> 0x001baa88
  // 0x001baa3c: nop
}

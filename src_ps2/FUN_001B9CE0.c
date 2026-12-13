// Tenchu Wrath of Heaven PS2 - FUN_001B9CE0 size 64
int FUN_001B9CE0(){
  // 0x001b9ce0: addiu $sp, $sp, -144
  // 0x001b9ce4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001b9ce8: VU/COP2 0x7fb10010
  // 0x001b9cec: VU/COP2 0x7fb00000
  // 0x001b9cf0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001b9cf4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001b9cf8: addiu $a3, $sp, 112
  // 0x001b9cfc: sll $v0, $a1, 4
  // 0x001b9d00: addu $v0, $a0, $v0
  // 0x001b9d04: lq $t0, 80($v0) // PS2 128-bit
  // 0x001b9d08: VU/COP2 0x7ce80000
  // 0x001b9d0c: lw $v0, -28608($gp)
  // 0x001b9d10: addiu $v0, $v0, 112
  // 0x001b9d14: ldc1 $f4, 0($v0) // FPU double
  // 0x001b9d18: ldc1 $f5, 16($v0) // FPU double
  // 0x001b9d1c: ldc1 $f6, 32($v0) // FPU double
}

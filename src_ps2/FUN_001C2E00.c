// Tenchu Wrath of Heaven PS2 - FUN_001C2E00 size 64
int FUN_001C2E00(){
  // 0x001c2e00: addiu $sp, $sp, -304
  // 0x001c2e04: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001c2e08: VU/COP2 0x7fb40040
  // 0x001c2e0c: VU/COP2 0x7fb30030
  // 0x001c2e10: VU/COP2 0x7fb20020
  // 0x001c2e14: VU/COP2 0x7fb10010
  // 0x001c2e18: VU/COP2 0x7fb00000
  // 0x001c2e1c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x001c2e20: lw $v1, -28608($gp)
  // 0x001c2e24: addiu $v1, $v1, 112
  // 0x001c2e28: ldc1 $f4, 0($v1) // FPU double
  // 0x001c2e2c: ldc1 $f5, 16($v1) // FPU double
  // 0x001c2e30: ldc1 $f6, 32($v1) // FPU double
  // 0x001c2e34: ldc1 $f7, 48($v1) // FPU double
  // 0x001c2e38: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c2e3c: beq $zero, $zero, -> 0x001c316c
}

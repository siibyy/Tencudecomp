// Tenchu Wrath of Heaven PS2 - FUN_001D12C0 size 64
int FUN_001D12C0(){
  // 0x001d12c0: addiu $sp, $sp, -144
  // 0x001d12c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d12c8: VU/COP2 0x7fb10010
  // 0x001d12cc: VU/COP2 0x7fb00000
  // 0x001d12d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001d12d4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001d12d8: addiu $a3, $sp, 112
  // 0x001d12dc: sll $v0, $a1, 4
  // 0x001d12e0: addu $v0, $a0, $v0
  // 0x001d12e4: lq $t0, 32($v0) // PS2 128-bit
  // 0x001d12e8: VU/COP2 0x7ce80000
  // 0x001d12ec: lw $v0, -28608($gp)
  // 0x001d12f0: addiu $v0, $v0, 112
  // 0x001d12f4: ldc1 $f4, 0($v0) // FPU double
  // 0x001d12f8: ldc1 $f5, 16($v0) // FPU double
  // 0x001d12fc: ldc1 $f6, 32($v0) // FPU double
}

// Tenchu Wrath of Heaven PS2 - FUN_001D06A0 size 64
int FUN_001D06A0(){
  // 0x001d06a0: addiu $sp, $sp, -256
  // 0x001d06a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d06a8: VU/COP2 0x7fb20020
  // 0x001d06ac: VU/COP2 0x7fb10010
  // 0x001d06b0: VU/COP2 0x7fb00000
  // 0x001d06b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d06b8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d06bc: addiu $a3, $sp, 224
  // 0x001d06c0: sll $v0, $a1, 4
  // 0x001d06c4: addu $v0, $a0, $v0
  // 0x001d06c8: lq $t0, 0($v0) // PS2 128-bit
  // 0x001d06cc: VU/COP2 0x7ce80000
  // 0x001d06d0: lw $v0, -28608($gp)
  // 0x001d06d4: addiu $v0, $v0, 112
  // 0x001d06d8: ldc1 $f4, 0($v0) // FPU double
  // 0x001d06dc: ldc1 $f5, 16($v0) // FPU double
}

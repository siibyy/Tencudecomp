// Tenchu Wrath of Heaven PS2 - FUN_001BECC0 size 64
int FUN_001BECC0(){
  // 0x001becc0: addiu $sp, $sp, -320
  // 0x001becc4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x001becc8: VU/COP2 0x7fb40040
  // 0x001beccc: VU/COP2 0x7fb30030
  // 0x001becd0: VU/COP2 0x7fb20020
  // 0x001becd4: VU/COP2 0x7fb10010
  // 0x001becd8: VU/COP2 0x7fb00000
  // 0x001becdc: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x001bece0: lw $v1, -28608($gp)
  // 0x001bece4: addiu $v1, $v1, 112
  // 0x001bece8: ldc1 $f4, 0($v1) // FPU double
  // 0x001becec: ldc1 $f5, 16($v1) // FPU double
  // 0x001becf0: ldc1 $f6, 32($v1) // FPU double
  // 0x001becf4: ldc1 $f7, 48($v1) // FPU double
  // 0x001becf8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001becfc: beq $zero, $zero, -> 0x001bf08c
}

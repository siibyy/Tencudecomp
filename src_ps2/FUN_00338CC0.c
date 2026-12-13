// Tenchu Wrath of Heaven PS2 - FUN_00338CC0 size 64
int FUN_00338CC0(){
  // 0x00338cc0: addiu $sp, $sp, -240
  // 0x00338cc4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00338cc8: VU/COP2 0x7fb10010
  // 0x00338ccc: VU/COP2 0x7fb00000
  // 0x00338cd0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00338cd4: lw $v1, -28608($gp)
  // 0x00338cd8: addiu $v1, $v1, 112
  // 0x00338cdc: ldc1 $f4, 0($v1) // FPU double
  // 0x00338ce0: ldc1 $f5, 16($v1) // FPU double
  // 0x00338ce4: ldc1 $f6, 32($v1) // FPU double
  // 0x00338ce8: ldc1 $f7, 48($v1) // FPU double
  // 0x00338cec: addiu $v1, $zero, 328
  // 0x00338cf0: sw $v1, 160($sp)
  // 0x00338cf4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00338cf8: beq $zero, $zero, -> 0x00338d38
  // 0x00338cfc: nop
}

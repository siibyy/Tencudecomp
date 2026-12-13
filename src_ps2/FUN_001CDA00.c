// Tenchu Wrath of Heaven PS2 - FUN_001CDA00 size 64
int FUN_001CDA00(){
  // 0x001cda00: addiu $sp, $sp, -224
  // 0x001cda04: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001cda08: VU/COP2 0x7fb10010
  // 0x001cda0c: VU/COP2 0x7fb00000
  // 0x001cda10: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001cda14: lh $v1, 252($a1)
  // 0x001cda18: beq $v1, $zero, -> 0x001cdb7c
  // 0x001cda1c: nop
  // 0x001cda20: lw $v1, -28608($gp)
  // 0x001cda24: addiu $v1, $v1, 112
  // 0x001cda28: ldc1 $f4, 0($v1) // FPU double
  // 0x001cda2c: ldc1 $f5, 16($v1) // FPU double
  // 0x001cda30: ldc1 $f6, 32($v1) // FPU double
  // 0x001cda34: ldc1 $f7, 48($v1) // FPU double
  // 0x001cda38: addiu $v1, $zero, 320
  // 0x001cda3c: sw $v1, 192($sp)
}

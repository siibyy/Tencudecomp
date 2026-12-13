// Tenchu Wrath of Heaven PS2 - FUN_002F0CC0 size 64
int FUN_002F0CC0(){
  // 0x002f0cc0: addiu $sp, $sp, -224
  // 0x002f0cc4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002f0cc8: VU/COP2 0x7fb10010
  // 0x002f0ccc: VU/COP2 0x7fb00000
  // 0x002f0cd0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002f0cd4: lw $v1, -28608($gp)
  // 0x002f0cd8: addiu $v1, $v1, 112
  // 0x002f0cdc: ldc1 $f4, 0($v1) // FPU double
  // 0x002f0ce0: ldc1 $f5, 16($v1) // FPU double
  // 0x002f0ce4: ldc1 $f6, 32($v1) // FPU double
  // 0x002f0ce8: ldc1 $f7, 48($v1) // FPU double
  // 0x002f0cec: addiu $v1, $zero, 320
  // 0x002f0cf0: sw $v1, 192($sp)
  // 0x002f0cf4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002f0cf8: beq $zero, $zero, -> 0x002f0e74
  // 0x002f0cfc: nop
}

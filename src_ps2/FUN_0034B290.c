// Tenchu Wrath of Heaven PS2 - FUN_0034B290 size 64
int FUN_0034B290(){
  // 0x0034b290: addiu $sp, $sp, -224
  // 0x0034b294: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0034b298: VU/COP2 0x7fb10010
  // 0x0034b29c: VU/COP2 0x7fb00000
  // 0x0034b2a0: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0034b2a4: lw $v1, -28608($gp)
  // 0x0034b2a8: addiu $v1, $v1, 112
  // 0x0034b2ac: ldc1 $f4, 0($v1) // FPU double
  // 0x0034b2b0: ldc1 $f5, 16($v1) // FPU double
  // 0x0034b2b4: ldc1 $f6, 32($v1) // FPU double
  // 0x0034b2b8: ldc1 $f7, 48($v1) // FPU double
  // 0x0034b2bc: addiu $v1, $zero, 320
  // 0x0034b2c0: sw $v1, 192($sp)
  // 0x0034b2c4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0034b2c8: beq $zero, $zero, -> 0x0034b39c
  // 0x0034b2cc: nop
}

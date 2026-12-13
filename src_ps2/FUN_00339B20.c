// Tenchu Wrath of Heaven PS2 - FUN_00339B20 size 64
int FUN_00339B20(){
  // 0x00339b20: addiu $sp, $sp, -288
  // 0x00339b24: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00339b28: VU/COP2 0x7fb10010
  // 0x00339b2c: VU/COP2 0x7fb00000
  // 0x00339b30: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00339b34: lw $v1, -28608($gp)
  // 0x00339b38: addiu $v1, $v1, 112
  // 0x00339b3c: ldc1 $f4, 0($v1) // FPU double
  // 0x00339b40: ldc1 $f5, 16($v1) // FPU double
  // 0x00339b44: ldc1 $f6, 32($v1) // FPU double
  // 0x00339b48: ldc1 $f7, 48($v1) // FPU double
  // 0x00339b4c: addiu $v1, $zero, 64
  // 0x00339b50: sw $v1, 192($sp)
  // 0x00339b54: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00339b58: beq $zero, $zero, -> 0x00339b9c
  // 0x00339b5c: nop
}

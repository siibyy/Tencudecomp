// Tenchu Wrath of Heaven PS2 - FUN_0033AA50 size 64
int FUN_0033AA50(){
  // 0x0033aa50: addiu $sp, $sp, -304
  // 0x0033aa54: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0033aa58: VU/COP2 0x7fb20020
  // 0x0033aa5c: VU/COP2 0x7fb10010
  // 0x0033aa60: VU/COP2 0x7fb00000
  // 0x0033aa64: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0033aa68: lw $v1, -28608($gp)
  // 0x0033aa6c: addiu $v1, $v1, 112
  // 0x0033aa70: ldc1 $f4, 0($v1) // FPU double
  // 0x0033aa74: ldc1 $f5, 16($v1) // FPU double
  // 0x0033aa78: ldc1 $f6, 32($v1) // FPU double
  // 0x0033aa7c: ldc1 $f7, 48($v1) // FPU double
  // 0x0033aa80: addiu $v1, $zero, 64
  // 0x0033aa84: sw $v1, 208($sp)
  // 0x0033aa88: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0033aa8c: beq $zero, $zero, -> 0x0033ac14
}

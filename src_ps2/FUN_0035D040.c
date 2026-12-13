// Tenchu Wrath of Heaven PS2 - FUN_0035D040 size 64
int FUN_0035D040(){
  // 0x0035d040: addiu $sp, $sp, -224
  // 0x0035d044: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0035d048: VU/COP2 0x7fb10010
  // 0x0035d04c: VU/COP2 0x7fb00000
  // 0x0035d050: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0035d054: lw $v1, -28608($gp)
  // 0x0035d058: addiu $v1, $v1, 112
  // 0x0035d05c: ldc1 $f4, 0($v1) // FPU double
  // 0x0035d060: ldc1 $f5, 16($v1) // FPU double
  // 0x0035d064: ldc1 $f6, 32($v1) // FPU double
  // 0x0035d068: ldc1 $f7, 48($v1) // FPU double
  // 0x0035d06c: addiu $v1, $zero, 320
  // 0x0035d070: sw $v1, 192($sp)
  // 0x0035d074: addiu $v1, $zero, 3080
  // 0x0035d078: sh $v1, 182($sp)
  // 0x0035d07c: sh $v1, 178($sp)
}

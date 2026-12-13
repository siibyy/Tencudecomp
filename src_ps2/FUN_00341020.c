// Tenchu Wrath of Heaven PS2 - FUN_00341020 size 64
int FUN_00341020(){
  // 0x00341020: addiu $sp, $sp, -240
  // 0x00341024: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00341028: VU/COP2 0x7fb20020
  // 0x0034102c: VU/COP2 0x7fb10010
  // 0x00341030: VU/COP2 0x7fb00000
  // 0x00341034: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00341038: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0034103c: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x00341040: lw $v0, -28608($gp)
  // 0x00341044: addiu $v0, $v0, 112
  // 0x00341048: ldc1 $f4, 0($v0) // FPU double
  // 0x0034104c: ldc1 $f5, 16($v0) // FPU double
  // 0x00341050: ldc1 $f6, 32($v0) // FPU double
  // 0x00341054: ldc1 $f7, 48($v0) // FPU double
  // 0x00341058: addiu $v0, $zero, 320
  // 0x0034105c: sw $v0, 208($sp)
}

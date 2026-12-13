// Tenchu Wrath of Heaven PS2 - FUN_00349FF0 size 64
int FUN_00349FF0(){
  // 0x00349ff0: addiu $sp, $sp, -224
  // 0x00349ff4: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00349ff8: VU/COP2 0x7fb40040
  // 0x00349ffc: VU/COP2 0x7fb30030
  // 0x0034a000: VU/COP2 0x7fb20020
  // 0x0034a004: VU/COP2 0x7fb10010
  // 0x0034a008: VU/COP2 0x7fb00000
  // 0x0034a00c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0034a010: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0034a014: lw $v1, -28608($gp)
  // 0x0034a018: addiu $v1, $v1, 112
  // 0x0034a01c: ldc1 $f4, 0($v1) // FPU double
  // 0x0034a020: ldc1 $f5, 16($v1) // FPU double
  // 0x0034a024: ldc1 $f6, 32($v1) // FPU double
  // 0x0034a028: ldc1 $f7, 48($v1) // FPU double
  // 0x0034a02c: addiu $v1, $zero, 72
}

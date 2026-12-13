// Tenchu Wrath of Heaven PS2 - FUN_0033D610 size 64
int FUN_0033D610(){
  // 0x0033d610: addiu $sp, $sp, -272
  // 0x0033d614: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0033d618: VU/COP2 0x7fb40040
  // 0x0033d61c: VU/COP2 0x7fb30030
  // 0x0033d620: VU/COP2 0x7fb20020
  // 0x0033d624: VU/COP2 0x7fb10010
  // 0x0033d628: VU/COP2 0x7fb00000
  // 0x0033d62c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0033d630: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0033d634: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0033d638: lw $v1, -28608($gp)
  // 0x0033d63c: addiu $v1, $v1, 112
  // 0x0033d640: ldc1 $f4, 0($v1) // FPU double
  // 0x0033d644: ldc1 $f5, 16($v1) // FPU double
  // 0x0033d648: ldc1 $f6, 32($v1) // FPU double
  // 0x0033d64c: ldc1 $f7, 48($v1) // FPU double
}

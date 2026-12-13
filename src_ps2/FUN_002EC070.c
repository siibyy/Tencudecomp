// Tenchu Wrath of Heaven PS2 - FUN_002EC070 size 64
int FUN_002EC070(){
  // 0x002ec070: addiu $sp, $sp, -240
  // 0x002ec074: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x002ec078: VU/COP2 0x7fb20020
  // 0x002ec07c: VU/COP2 0x7fb10010
  // 0x002ec080: VU/COP2 0x7fb00000
  // 0x002ec084: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x002ec088: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x002ec08c: lw $v1, -28608($gp)
  // 0x002ec090: addiu $v1, $v1, 112
  // 0x002ec094: ldc1 $f4, 0($v1) // FPU double
  // 0x002ec098: ldc1 $f5, 16($v1) // FPU double
  // 0x002ec09c: ldc1 $f6, 32($v1) // FPU double
  // 0x002ec0a0: ldc1 $f7, 48($v1) // FPU double
  // 0x002ec0a4: addiu $v1, $zero, 320
  // 0x002ec0a8: sw $v1, 208($sp)
  // 0x002ec0ac: daddu $s0, $zero, $zero // 64-bit PS2
}

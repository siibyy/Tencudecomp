// Tenchu Wrath of Heaven PS2 - FUN_0018C760 size 64
int FUN_0018C760(){
  // 0x0018c760: addiu $sp, $sp, -240
  // 0x0018c764: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0018c768: VU/COP2 0x7fb20020
  // 0x0018c76c: VU/COP2 0x7fb10010
  // 0x0018c770: VU/COP2 0x7fb00000
  // 0x0018c774: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0018c778: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0018c77c: lw $v1, -28608($gp)
  // 0x0018c780: addiu $v1, $v1, 112
  // 0x0018c784: ldc1 $f4, 0($v1) // FPU double
  // 0x0018c788: ldc1 $f5, 16($v1) // FPU double
  // 0x0018c78c: ldc1 $f6, 32($v1) // FPU double
  // 0x0018c790: ldc1 $f7, 48($v1) // FPU double
  // 0x0018c794: addiu $v1, $zero, 328
  // 0x0018c798: sw $v1, 208($sp)
  // 0x0018c79c: addiu $v1, $zero, 520
}

// Tenchu Wrath of Heaven PS2 - FUN_00193A90 size 64
int FUN_00193A90(){
  // 0x00193a90: addiu $sp, $sp, -144
  // 0x00193a94: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00193a98: VU/COP2 0x7fb20020
  // 0x00193a9c: VU/COP2 0x7fb10010
  // 0x00193aa0: VU/COP2 0x7fb00000
  // 0x00193aa4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00193aa8: lw $s0, 32($a0)
  // 0x00193aac: sw $zero, 108($sp)
  // 0x00193ab0: lw $v0, -28608($gp)
  // 0x00193ab4: addiu $v0, $v0, 112
  // 0x00193ab8: ldc1 $f4, 0($v0) // FPU double
  // 0x00193abc: ldc1 $f5, 16($v0) // FPU double
  // 0x00193ac0: ldc1 $f6, 32($v0) // FPU double
  // 0x00193ac4: ldc1 $f7, 48($v0) // FPU double
  // 0x00193ac8: addiu $v0, $zero, 328
  // 0x00193acc: sw $v0, 84($sp)
}

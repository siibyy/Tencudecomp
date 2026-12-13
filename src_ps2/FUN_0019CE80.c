// Tenchu Wrath of Heaven PS2 - FUN_0019CE80 size 64
int FUN_0019CE80(){
  // 0x0019ce80: addiu $sp, $sp, -304
  // 0x0019ce84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0019ce88: VU/COP2 0x7fb20020
  // 0x0019ce8c: VU/COP2 0x7fb10010
  // 0x0019ce90: VU/COP2 0x7fb00000
  // 0x0019ce94: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0019ce98: lw $v1, -28608($gp)
  // 0x0019ce9c: addiu $v1, $v1, 112
  // 0x0019cea0: ldc1 $f4, 0($v1) // FPU double
  // 0x0019cea4: ldc1 $f5, 16($v1) // FPU double
  // 0x0019cea8: ldc1 $f6, 32($v1) // FPU double
  // 0x0019ceac: ldc1 $f7, 48($v1) // FPU double
  // 0x0019ceb0: addiu $v1, $zero, 64
  // 0x0019ceb4: sw $v1, 208($sp)
  // 0x0019ceb8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0019cebc: beq $zero, $zero, -> 0x0019d01c
}

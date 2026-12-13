// Tenchu Wrath of Heaven PS2 - FUN_0012CF40 size 64
int FUN_0012CF40(){
  // 0x0012cf40: addiu $sp, $sp, -160
  // 0x0012cf44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0012cf48: VU/COP2 0x7fb10020
  // 0x0012cf4c: VU/COP2 0x7fb00010
  // 0x0012cf50: swc1 $f22, 8($sp) // FPU float
  // 0x0012cf54: swc1 $f21, 4($sp) // FPU float
  // 0x0012cf58: swc1 $f20, 0($sp) // FPU float
  // 0x0012cf5c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0012cf60: lh $a0, 554($a1)
  // 0x0012cf64: addiu $v1, $zero, 1
  // 0x0012cf68: beq $a0, $v1, -> 0x0012d438
  // 0x0012cf6c: nop
  // 0x0012cf70: beq $a0, $zero, -> 0x0012cf80
  // 0x0012cf74: nop
  // 0x0012cf78: beq $zero, $zero, -> 0x0012d5a4
  // 0x0012cf7c: nop
}

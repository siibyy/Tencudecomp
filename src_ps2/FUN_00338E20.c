// Tenchu Wrath of Heaven PS2 - FUN_00338E20 size 64
int FUN_00338E20(){
  // 0x00338e20: addiu $sp, $sp, -32
  // 0x00338e24: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00338e28: lh $v1, 50($a1)
  // 0x00338e2c: addiu $v0, $zero, 1
  // 0x00338e30: beq $v1, $v0, -> 0x00338ec8
  // 0x00338e34: nop
  // 0x00338e38: beq $v1, $zero, -> 0x00338e48
  // 0x00338e3c: nop
  // 0x00338e40: beq $zero, $zero, -> 0x00338f10
  // 0x00338e44: nop
  // 0x00338e48: addiu $a2, $sp, 16
  // 0x00338e4c: addiu $v1, $a0, 48
  // 0x00338e50: addiu $v0, $a0, 64
  // 0x00338e54: ldc1 $f8, 0($v1) // FPU double
  // 0x00338e58: ldc1 $f9, 0($v0) // FPU double
  // 0x00338e5c: COP2 VU 0x4be9426c // Vector Unit PS2
}

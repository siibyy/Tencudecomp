// Tenchu Wrath of Heaven PS2 - FUN_00324D40 size 64
int FUN_00324D40(){
  // 0x00324d40: addiu $sp, $sp, -240
  // 0x00324d44: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00324d48: VU/COP2 0x7fb10010
  // 0x00324d4c: VU/COP2 0x7fb00000
  // 0x00324d50: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00324d54: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00324d58: addiu $a3, $sp, 208
  // 0x00324d5c: sll $v0, $a1, 4
  // 0x00324d60: addu $v0, $a0, $v0
  // 0x00324d64: lq $t0, 64($v0) // PS2 128-bit
  // 0x00324d68: VU/COP2 0x7ce80000
  // 0x00324d6c: lw $v0, -28608($gp)
  // 0x00324d70: addiu $v0, $v0, 112
  // 0x00324d74: ldc1 $f4, 0($v0) // FPU double
  // 0x00324d78: ldc1 $f5, 16($v0) // FPU double
  // 0x00324d7c: ldc1 $f6, 32($v0) // FPU double
}

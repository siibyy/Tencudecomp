// Tenchu Wrath of Heaven PS2 - FUN_002D61E0 size 64
int FUN_002D61E0(){
  // 0x002d61e0: addiu $sp, $sp, -240
  // 0x002d61e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d61e8: VU/COP2 0x7fb10010
  // 0x002d61ec: VU/COP2 0x7fb00000
  // 0x002d61f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d61f4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d61f8: addiu $a3, $sp, 208
  // 0x002d61fc: sll $v0, $a1, 4
  // 0x002d6200: addu $v0, $a0, $v0
  // 0x002d6204: lq $t0, 48($v0) // PS2 128-bit
  // 0x002d6208: VU/COP2 0x7ce80000
  // 0x002d620c: lw $v0, -28608($gp)
  // 0x002d6210: addiu $v0, $v0, 112
  // 0x002d6214: ldc1 $f4, 0($v0) // FPU double
  // 0x002d6218: ldc1 $f5, 16($v0) // FPU double
  // 0x002d621c: ldc1 $f6, 32($v0) // FPU double
}

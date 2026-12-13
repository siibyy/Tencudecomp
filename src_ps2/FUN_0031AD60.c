// Tenchu Wrath of Heaven PS2 - FUN_0031AD60 size 64
int FUN_0031AD60(){
  // 0x0031ad60: addiu $sp, $sp, -112
  // 0x0031ad64: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0031ad68: VU/COP2 0x7fb10010
  // 0x0031ad6c: VU/COP2 0x7fb00000
  // 0x0031ad70: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0031ad74: lw $s1, 672($a0)
  // 0x0031ad78: lhu $a2, 412($a0)
  // 0x0031ad7c: lhu $a3, 410($a0)
  // 0x0031ad80: addiu $a0, $sp, 48
  // 0x0031ad84: lw $a1, 260($s0)
  // 0x0031ad88: jal 0x00269940
  // 0x0031ad8c: nop
  // 0x0031ad90: lw $v0, 232($s0)
  // 0x0031ad94: addiu $a0, $s0, 480
  // 0x0031ad98: addiu $a1, $sp, 48
  // 0x0031ad9c: addiu $a2, $v0, 80
}

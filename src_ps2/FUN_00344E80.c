// Tenchu Wrath of Heaven PS2 - FUN_00344E80 size 64
int FUN_00344E80(){
  // 0x00344e80: addiu $sp, $sp, -416
  // 0x00344e84: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00344e88: VU/COP2 0x7fb40040
  // 0x00344e8c: VU/COP2 0x7fb30030
  // 0x00344e90: VU/COP2 0x7fb20020
  // 0x00344e94: VU/COP2 0x7fb10010
  // 0x00344e98: VU/COP2 0x7fb00000
  // 0x00344e9c: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x00344ea0: addiu $v1, $zero, 72
  // 0x00344ea4: sw $v1, 208($sp)
  // 0x00344ea8: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00344eac: beq $zero, $zero, -> 0x00345104
  // 0x00344eb0: nop
  // 0x00344eb4: sll $v1, $s0, 1
  // 0x00344eb8: addu $a0, $v1, $s3
  // 0x00344ebc: unknown op=0x21 raw=0x84830660
}

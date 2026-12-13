// Tenchu Wrath of Heaven PS2 - FUN_00346E60 size 64
int FUN_00346E60(){
  // 0x00346e60: addiu $sp, $sp, -128
  // 0x00346e64: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00346e68: VU/COP2 0x7fb30040
  // 0x00346e6c: VU/COP2 0x7fb20030
  // 0x00346e70: VU/COP2 0x7fb10020
  // 0x00346e74: VU/COP2 0x7fb00010
  // 0x00346e78: unknown op=0x39 raw=0xe7b50004
  // 0x00346e7c: unknown op=0x39 raw=0xe7b40000
  // 0x00346e80: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00346e84: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00346e88: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00346e8c: beq $zero, $zero, -> 0x003471fc
  // 0x00346e90: nop
  // 0x00346e94: sll $v1, $s0, 1
  // 0x00346e98: addu $a1, $v1, $s2
  // 0x00346e9c: unknown op=0x21 raw=0x84a40186
}

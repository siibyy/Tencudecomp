// Tenchu Wrath of Heaven PS2 - FUN_00123E60 size 64
int FUN_00123E60(){
  // 0x00123e60: addiu $sp, $sp, -1168
  // 0x00123e64: addiu $t2, $zero, 1024
  // 0x00123e68: sd $s1, 1136($sp) // PS2 64-bit Store Doubleword
  // 0x00123e6c: addiu $t3, $sp, 96
  // 0x00123e70: sd $s0, 1120($sp) // PS2 64-bit Store Doubleword
  // 0x00123e74: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00123e78: sd $ra, 1152($sp) // PS2 64-bit Store Doubleword
  // 0x00123e7c: daddu $a0, $sp, $zero // 64-bit PS2
  // 0x00123e80: unknown op=0x25 raw=0x9622000c
  // 0x00123e84: lw $t0, 84($s1)
  // 0x00123e88: unknown op=0x25 raw=0x9629000e
  // 0x00123e8c: andi $v0, $v0, 0xfffd
  // 0x00123e90: lw $a3, 28($s1)
  // 0x00123e94: lw $v1, 36($s1)
  // 0x00123e98: sw $t0, 84($sp)
  // 0x00123e9c: unknown op=0x29 raw=0xa7a2000c
}

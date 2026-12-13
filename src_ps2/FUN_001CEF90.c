// Tenchu Wrath of Heaven PS2 - FUN_001CEF90 size 64
int FUN_001CEF90(){
  // 0x001cef90: addiu $sp, $sp, -96
  // 0x001cef94: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001cef98: VU/COP2 0x7fb30030
  // 0x001cef9c: VU/COP2 0x7fb20020
  // 0x001cefa0: VU/COP2 0x7fb10010
  // 0x001cefa4: VU/COP2 0x7fb00000
  // 0x001cefa8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001cefac: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001cefb0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x001cefb4: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001cefb8: beq $zero, $zero, -> 0x001cf3dc
  // 0x001cefbc: nop
  // 0x001cefc0: sll $v0, $s0, 1
  // 0x001cefc4: addu $v0, $v0, $s2
  // 0x001cefc8: unknown op=0x21 raw=0x84430b7c
  // 0x001cefcc: addiu $v0, $zero, 1
}

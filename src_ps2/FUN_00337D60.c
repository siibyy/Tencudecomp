// Tenchu Wrath of Heaven PS2 - FUN_00337D60 size 64
int FUN_00337D60(){
  // 0x00337d60: addiu $sp, $sp, -128
  // 0x00337d64: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00337d68: VU/COP2 0x7fb60060
  // 0x00337d6c: VU/COP2 0x7fb50050
  // 0x00337d70: VU/COP2 0x7fb40040
  // 0x00337d74: VU/COP2 0x7fb30030
  // 0x00337d78: VU/COP2 0x7fb20020
  // 0x00337d7c: VU/COP2 0x7fb10010
  // 0x00337d80: VU/COP2 0x7fb00000
  // 0x00337d84: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00337d88: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00337d8c: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00337d90: beq $zero, $zero, -> 0x00338084
  // 0x00337d94: nop
  // 0x00337d98: sll $v0, $s2, 1
  // 0x00337d9c: addu $v0, $v0, $s0
}

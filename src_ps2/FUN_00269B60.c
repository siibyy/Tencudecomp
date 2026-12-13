// Tenchu Wrath of Heaven PS2 - FUN_00269B60 size 64
int FUN_00269B60(){
  // 0x00269b60: addiu $sp, $sp, -336
  // 0x00269b64: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00269b68: VU/COP2 0x7fb60060
  // 0x00269b6c: VU/COP2 0x7fb50050
  // 0x00269b70: VU/COP2 0x7fb40040
  // 0x00269b74: VU/COP2 0x7fb30030
  // 0x00269b78: VU/COP2 0x7fb20020
  // 0x00269b7c: VU/COP2 0x7fb10010
  // 0x00269b80: VU/COP2 0x7fb00000
  // 0x00269b84: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00269b88: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00269b8c: addiu $s4, $zero, 1
  // 0x00269b90: unknown op=0x25 raw=0x9483016a
  // 0x00269b94: unknown op=0x0a raw=0x28610002
  // 0x00269b98: bne $at, $zero, -> 0x00269ee8
  // 0x00269b9c: nop
}

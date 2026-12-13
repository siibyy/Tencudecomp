// Tenchu Wrath of Heaven PS2 - FUN_00156C40 size 64
int FUN_00156C40(){
  // 0x00156c40: addiu $sp, $sp, -128
  // 0x00156c44: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00156c48: VU/COP2 0x7fb60060
  // 0x00156c4c: VU/COP2 0x7fb50050
  // 0x00156c50: VU/COP2 0x7fb40040
  // 0x00156c54: VU/COP2 0x7fb30030
  // 0x00156c58: VU/COP2 0x7fb20020
  // 0x00156c5c: VU/COP2 0x7fb10010
  // 0x00156c60: VU/COP2 0x7fb00000
  // 0x00156c64: daddu $s6, $a0, $zero // 64-bit PS2
  // 0x00156c68: daddu $s5, $a1, $zero // 64-bit PS2
  // 0x00156c6c: daddu $s2, $s6, $zero // 64-bit PS2
  // 0x00156c70: lw $v0, 324($a1)
  // 0x00156c74: lw $v0, 12($v0)
  // 0x00156c78: addiu $s0, $v0, -1
  // 0x00156c7c: beq $zero, $zero, -> 0x00156e64
}

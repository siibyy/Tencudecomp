// Tenchu Wrath of Heaven PS2 - FUN_00175D50 size 64
int FUN_00175D50(){
  // 0x00175d50: addiu $sp, $sp, -80
  // 0x00175d54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00175d58: VU/COP2 0x7fb30030
  // 0x00175d5c: VU/COP2 0x7fb20020
  // 0x00175d60: VU/COP2 0x7fb10010
  // 0x00175d64: VU/COP2 0x7fb00000
  // 0x00175d68: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00175d6c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00175d70: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00175d74: jal 0x00175a30
  // 0x00175d78: nop
  // 0x00175d7c: bne $s1, $zero, -> 0x00175de8
  // 0x00175d80: nop
  // 0x00175d84: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00175d88: beq $zero, $zero, -> 0x00175df8
  // 0x00175d8c: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_00328F10 size 64
int FUN_00328F10(){
  // 0x00328f10: addiu $sp, $sp, -96
  // 0x00328f14: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00328f18: VU/COP2 0x7fb30030
  // 0x00328f1c: VU/COP2 0x7fb20020
  // 0x00328f20: VU/COP2 0x7fb10010
  // 0x00328f24: VU/COP2 0x7fb00000
  // 0x00328f28: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00328f2c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00328f30: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00328f34: beq $zero, $zero, -> 0x003292e0
  // 0x00328f38: nop
  // 0x00328f3c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00328f40: beq $zero, $zero, -> 0x003292cc
  // 0x00328f44: nop
  // 0x00328f48: sll $v0, $s1, 1
  // 0x00328f4c: addu $v0, $v0, $s1
}

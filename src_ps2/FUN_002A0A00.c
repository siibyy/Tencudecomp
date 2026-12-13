// Tenchu Wrath of Heaven PS2 - FUN_002A0A00 size 64
int FUN_002A0A00(){
  // 0x002a0a00: addiu $sp, $sp, -80
  // 0x002a0a04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x002a0a08: VU/COP2 0x7fb30030
  // 0x002a0a0c: VU/COP2 0x7fb20020
  // 0x002a0a10: VU/COP2 0x7fb10010
  // 0x002a0a14: VU/COP2 0x7fb00000
  // 0x002a0a18: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x002a0a1c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x002a0a20: daddu $s1, $a3, $zero // 64-bit PS2
  // 0x002a0a24: addiu $v1, $zero, -1
  // 0x002a0a28: bne $a0, $v1, -> 0x002a0a84
  // 0x002a0a2c: nop
  // 0x002a0a30: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x002a0a34: beq $zero, $zero, -> 0x002a0a6c
  // 0x002a0a38: nop
  // 0x002a0a3c: sll $a0, $s0, 2
}

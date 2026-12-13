// Tenchu Wrath of Heaven PS2 - FUN_00339E50 size 64
int FUN_00339E50(){
  // 0x00339e50: addiu $sp, $sp, -80
  // 0x00339e54: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00339e58: VU/COP2 0x7fb20020
  // 0x00339e5c: VU/COP2 0x7fb10010
  // 0x00339e60: VU/COP2 0x7fb00000
  // 0x00339e64: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00339e68: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00339e6c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00339e70: beq $zero, $zero, -> 0x0033a21c
  // 0x00339e74: nop
  // 0x00339e78: sll $v1, $s0, 1
  // 0x00339e7c: addu $v1, $v1, $s1
  // 0x00339e80: unknown op=0x21 raw=0x84640660
  // 0x00339e84: addiu $v1, $zero, 1
  // 0x00339e88: beq $a0, $v1, -> 0x0033a128
  // 0x00339e8c: nop
}

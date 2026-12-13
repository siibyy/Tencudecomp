// Tenchu Wrath of Heaven PS2 - FUN_00275C50 size 64
int FUN_00275C50(){
  // 0x00275c50: addiu $sp, $sp, -64
  // 0x00275c54: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00275c58: VU/COP2 0x7fb10020
  // 0x00275c5c: VU/COP2 0x7fb00010
  // 0x00275c60: unknown op=0x39 raw=0xe7b40000
  // 0x00275c64: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00275c68: addiu $s0, $s1, 1744
  // 0x00275c6c: unknown op=0x21 raw=0x84820344
  // 0x00275c70: bne $v0, $zero, -> 0x00275c8c
  // 0x00275c74: nop
  // 0x00275c78: addiu $a1, $zero, 29
  // 0x00275c7c: jal 0x00234b90
  // 0x00275c80: nop
  // 0x00275c84: beq $zero, $zero, -> 0x0027607c
  // 0x00275c88: nop
  // 0x00275c8c: unknown op=0x21 raw=0x86220556
}

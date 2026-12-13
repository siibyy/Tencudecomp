// Tenchu Wrath of Heaven PS2 - FUN_001B3710 size 64
int FUN_001B3710(){
  // 0x001b3710: addiu $sp, $sp, -32
  // 0x001b3714: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b3718: VU/COP2 0x7fb00000
  // 0x001b371c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b3720: addiu $a1, $s0, 148
  // 0x001b3724: jal 0x001b3890
  // 0x001b3728: nop
  // 0x001b372c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x001b3730: addiu $a1, $s0, 240
  // 0x001b3734: jal 0x001b4010
  // 0x001b3738: nop
  // 0x001b373c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x001b3740: lq $s0, 0($sp) // PS2 128-bit
  // 0x001b3744: addiu $sp, $sp, 32
  // 0x001b3748: jr $ra
  // 0x001b374c: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_00342CF0 size 64
int FUN_00342CF0(){
  // 0x00342cf0: addiu $sp, $sp, -64
  // 0x00342cf4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00342cf8: VU/COP2 0x7fb20020
  // 0x00342cfc: VU/COP2 0x7fb10010
  // 0x00342d00: VU/COP2 0x7fb00000
  // 0x00342d04: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00342d08: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00342d0c: unknown op=0x21 raw=0x84a400ea
  // 0x00342d10: addiu $v1, $zero, 1
  // 0x00342d14: beq $a0, $v1, -> 0x00342e68
  // 0x00342d18: nop
  // 0x00342d1c: beq $a0, $zero, -> 0x00342d2c
  // 0x00342d20: nop
  // 0x00342d24: beq $zero, $zero, -> 0x00342eec
  // 0x00342d28: nop
  // 0x00342d2c: daddu $s0, $zero, $zero // 64-bit PS2
}

// Tenchu Wrath of Heaven PS2 - FUN_001C2AA0 size 64
int FUN_001C2AA0(){
  // 0x001c2aa0: addiu $sp, $sp, -80
  // 0x001c2aa4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c2aa8: VU/COP2 0x7fb20020
  // 0x001c2aac: VU/COP2 0x7fb10010
  // 0x001c2ab0: VU/COP2 0x7fb00000
  // 0x001c2ab4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001c2ab8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001c2abc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c2ac0: beq $zero, $zero, -> 0x001c2cec
  // 0x001c2ac4: nop
  // 0x001c2ac8: sll $v0, $s0, 1
  // 0x001c2acc: addu $a0, $v0, $s1
  // 0x001c2ad0: unknown op=0x21 raw=0x84830f5c
  // 0x001c2ad4: addiu $v0, $zero, 1
  // 0x001c2ad8: beq $v1, $v0, -> 0x001c2c3c
  // 0x001c2adc: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_001C6170 size 64
int FUN_001C6170(){
  // 0x001c6170: addiu $sp, $sp, -80
  // 0x001c6174: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c6178: VU/COP2 0x7fb20020
  // 0x001c617c: VU/COP2 0x7fb10010
  // 0x001c6180: VU/COP2 0x7fb00000
  // 0x001c6184: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001c6188: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001c618c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001c6190: beq $zero, $zero, -> 0x001c63f4
  // 0x001c6194: nop
  // 0x001c6198: sll $v1, $s0, 1
  // 0x001c619c: addu $a1, $v1, $s1
  // 0x001c61a0: unknown op=0x21 raw=0x84a40520
  // 0x001c61a4: addiu $v1, $zero, 1
  // 0x001c61a8: beq $a0, $v1, -> 0x001c6310
  // 0x001c61ac: nop
}

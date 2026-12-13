// Tenchu Wrath of Heaven PS2 - FUN_001D0170 size 64
int FUN_001D0170(){
  // 0x001d0170: addiu $sp, $sp, -80
  // 0x001d0174: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d0178: VU/COP2 0x7fb20020
  // 0x001d017c: VU/COP2 0x7fb10010
  // 0x001d0180: VU/COP2 0x7fb00000
  // 0x001d0184: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d0188: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d018c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001d0190: beq $zero, $zero, -> 0x001d0564
  // 0x001d0194: nop
  // 0x001d0198: sll $v0, $s0, 1
  // 0x001d019c: addu $v0, $v0, $s1
  // 0x001d01a0: unknown op=0x21 raw=0x84430b7c
  // 0x001d01a4: addiu $v0, $zero, 1
  // 0x001d01a8: beq $v1, $v0, -> 0x001d0448
  // 0x001d01ac: nop
}

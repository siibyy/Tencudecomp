// Tenchu Wrath of Heaven PS2 - FUN_001E5530 size 64
int FUN_001E5530(){
  // 0x001e5530: addiu $sp, $sp, -80
  // 0x001e5534: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e5538: VU/COP2 0x7fb20020
  // 0x001e553c: VU/COP2 0x7fb10010
  // 0x001e5540: VU/COP2 0x7fb00000
  // 0x001e5544: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e5548: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e554c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e5550: beq $zero, $zero, -> 0x001e57d4
  // 0x001e5554: nop
  // 0x001e5558: sll $v1, $s0, 1
  // 0x001e555c: addu $a1, $v1, $s1
  // 0x001e5560: unknown op=0x21 raw=0x84a401ec
  // 0x001e5564: addiu $v1, $zero, 1
  // 0x001e5568: beq $a0, $v1, -> 0x001e56d0
  // 0x001e556c: nop
}

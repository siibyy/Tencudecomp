// Tenchu Wrath of Heaven PS2 - FUN_001D86E0 size 64
int FUN_001D86E0(){
  // 0x001d86e0: addiu $sp, $sp, -48
  // 0x001d86e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001d86e8: VU/COP2 0x7fb10010
  // 0x001d86ec: VU/COP2 0x7fb00000
  // 0x001d86f0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d86f4: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x001d86f8: beq $zero, $zero, -> 0x001d8744
  // 0x001d86fc: nop
  // 0x001d8700: sll $v1, $s1, 1
  // 0x001d8704: addu $v1, $v1, $s0
  // 0x001d8708: unknown op=0x21 raw=0x846303b4
  // 0x001d870c: beq $v1, $zero, -> 0x001d8740
  // 0x001d8710: nop
  // 0x001d8714: sll $v0, $s1, 3
  // 0x001d8718: addu $v1, $v0, $s1
  // 0x001d871c: sll $v0, $v1, 2
}

// Tenchu Wrath of Heaven PS2 - FUN_001CE6F0 size 64
int FUN_001CE6F0(){
  // 0x001ce6f0: addiu $sp, $sp, -80
  // 0x001ce6f4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001ce6f8: VU/COP2 0x7fb20020
  // 0x001ce6fc: VU/COP2 0x7fb10010
  // 0x001ce700: VU/COP2 0x7fb00000
  // 0x001ce704: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001ce708: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001ce70c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001ce710: beq $zero, $zero, -> 0x001ceb4c
  // 0x001ce714: nop
  // 0x001ce718: sll $v0, $s0, 1
  // 0x001ce71c: addu $v0, $v0, $s1
  // 0x001ce720: unknown op=0x21 raw=0x84430b7c
  // 0x001ce724: addiu $v0, $zero, 1
  // 0x001ce728: beq $v1, $v0, -> 0x001ce9cc
  // 0x001ce72c: nop
}

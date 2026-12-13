// Tenchu Wrath of Heaven PS2 - FUN_001D9870 size 64
int FUN_001D9870(){
  // 0x001d9870: addiu $sp, $sp, -80
  // 0x001d9874: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001d9878: VU/COP2 0x7fb20020
  // 0x001d987c: VU/COP2 0x7fb10010
  // 0x001d9880: VU/COP2 0x7fb00000
  // 0x001d9884: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001d9888: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001d988c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001d9890: beq $zero, $zero, -> 0x001d9e54
  // 0x001d9894: nop
  // 0x001d9898: sll $v1, $s0, 1
  // 0x001d989c: addu $v1, $v1, $s1
  // 0x001d98a0: unknown op=0x21 raw=0x846407a8
  // 0x001d98a4: addiu $v1, $zero, 1
  // 0x001d98a8: beq $a0, $v1, -> 0x001d9c04
  // 0x001d98ac: nop
}

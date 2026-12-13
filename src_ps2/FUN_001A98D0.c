// Tenchu Wrath of Heaven PS2 - FUN_001A98D0 size 64
int FUN_001A98D0(){
  // 0x001a98d0: addiu $sp, $sp, -80
  // 0x001a98d4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001a98d8: VU/COP2 0x7fb20020
  // 0x001a98dc: VU/COP2 0x7fb10010
  // 0x001a98e0: VU/COP2 0x7fb00000
  // 0x001a98e4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001a98e8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001a98ec: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001a98f0: beq $zero, $zero, -> 0x001a9bac
  // 0x001a98f4: nop
  // 0x001a98f8: sll $v0, $s0, 1
  // 0x001a98fc: addu $v0, $v0, $s1
  // 0x001a9900: unknown op=0x21 raw=0x84430260
  // 0x001a9904: addiu $v0, $zero, 1
  // 0x001a9908: beq $v1, $v0, -> 0x001a9ad8
  // 0x001a990c: nop
}

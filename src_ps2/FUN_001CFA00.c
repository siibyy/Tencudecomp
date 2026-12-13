// Tenchu Wrath of Heaven PS2 - FUN_001CFA00 size 64
int FUN_001CFA00(){
  // 0x001cfa00: addiu $sp, $sp, -80
  // 0x001cfa04: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001cfa08: VU/COP2 0x7fb20020
  // 0x001cfa0c: VU/COP2 0x7fb10010
  // 0x001cfa10: VU/COP2 0x7fb00000
  // 0x001cfa14: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001cfa18: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001cfa1c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001cfa20: beq $zero, $zero, -> 0x001cfdfc
  // 0x001cfa24: nop
  // 0x001cfa28: sll $v0, $s0, 1
  // 0x001cfa2c: addu $v0, $v0, $s1
  // 0x001cfa30: unknown op=0x21 raw=0x844303d4
  // 0x001cfa34: addiu $v0, $zero, 1
  // 0x001cfa38: beq $v1, $v0, -> 0x001cfc7c
  // 0x001cfa3c: nop
}

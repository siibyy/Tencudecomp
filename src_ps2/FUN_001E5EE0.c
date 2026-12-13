// Tenchu Wrath of Heaven PS2 - FUN_001E5EE0 size 64
int FUN_001E5EE0(){
  // 0x001e5ee0: addiu $sp, $sp, -80
  // 0x001e5ee4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e5ee8: VU/COP2 0x7fb20020
  // 0x001e5eec: VU/COP2 0x7fb10010
  // 0x001e5ef0: VU/COP2 0x7fb00000
  // 0x001e5ef4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e5ef8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e5efc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e5f00: beq $zero, $zero, -> 0x001e61cc
  // 0x001e5f04: nop
  // 0x001e5f08: sll $v1, $s0, 1
  // 0x001e5f0c: addu $a1, $v1, $s1
  // 0x001e5f10: unknown op=0x21 raw=0x84a40520
  // 0x001e5f14: addiu $v1, $zero, 1
  // 0x001e5f18: beq $a0, $v1, -> 0x001e60c4
  // 0x001e5f1c: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_001E4930 size 64
int FUN_001E4930(){
  // 0x001e4930: addiu $sp, $sp, -80
  // 0x001e4934: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e4938: VU/COP2 0x7fb20020
  // 0x001e493c: VU/COP2 0x7fb10010
  // 0x001e4940: VU/COP2 0x7fb00000
  // 0x001e4944: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e4948: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e494c: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e4950: beq $zero, $zero, -> 0x001e4c8c
  // 0x001e4954: nop
  // 0x001e4958: sll $v1, $s0, 1
  // 0x001e495c: addu $a1, $v1, $s1
  // 0x001e4960: unknown op=0x21 raw=0x84a4024c
  // 0x001e4964: addiu $v1, $zero, 2
  // 0x001e4968: beq $a0, $v1, -> 0x001e4b74
  // 0x001e496c: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_001E4FB0 size 64
int FUN_001E4FB0(){
  // 0x001e4fb0: addiu $sp, $sp, -80
  // 0x001e4fb4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001e4fb8: VU/COP2 0x7fb20020
  // 0x001e4fbc: VU/COP2 0x7fb10010
  // 0x001e4fc0: VU/COP2 0x7fb00000
  // 0x001e4fc4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001e4fc8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001e4fcc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x001e4fd0: beq $zero, $zero, -> 0x001e526c
  // 0x001e4fd4: nop
  // 0x001e4fd8: sll $v1, $s0, 1
  // 0x001e4fdc: addu $a1, $v1, $s1
  // 0x001e4fe0: unknown op=0x21 raw=0x84a40334
  // 0x001e4fe4: addiu $v1, $zero, 2
  // 0x001e4fe8: beq $a0, $v1, -> 0x001e5190
  // 0x001e4fec: nop
}

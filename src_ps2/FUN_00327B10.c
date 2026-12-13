// Tenchu Wrath of Heaven PS2 - FUN_00327B10 size 64
int FUN_00327B10(){
  // 0x00327b10: addiu $sp, $sp, -96
  // 0x00327b14: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00327b18: VU/COP2 0x7fb20030
  // 0x00327b1c: VU/COP2 0x7fb10020
  // 0x00327b20: VU/COP2 0x7fb00010
  // 0x00327b24: unknown op=0x39 raw=0xe7b40000
  // 0x00327b28: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00327b2c: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00327b30: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00327b34: beq $zero, $zero, -> 0x00327ef4
  // 0x00327b38: nop
  // 0x00327b3c: sll $v0, $s0, 1
  // 0x00327b40: addu $v0, $v0, $s1
  // 0x00327b44: unknown op=0x21 raw=0x84430498
  // 0x00327b48: addiu $v0, $zero, 1
  // 0x00327b4c: beq $v1, $v0, -> 0x00327d58
}

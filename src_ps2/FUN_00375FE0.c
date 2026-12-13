// Tenchu Wrath of Heaven PS2 - FUN_00375FE0 size 64
int FUN_00375FE0(){
  // 0x00375fe0: addiu $sp, $sp, -32
  // 0x00375fe4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00375fe8: VU/COP2 0x7fb00000
  // 0x00375fec: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00375ff0: unknown op=0x21 raw=0x84a40008
  // 0x00375ff4: addiu $v1, $zero, 1
  // 0x00375ff8: beq $a0, $v1, -> 0x00376038
  // 0x00375ffc: nop
  // 0x00376000: beq $a0, $zero, -> 0x00376010
  // 0x00376004: nop
  // 0x00376008: beq $zero, $zero, -> 0x0037608c
  // 0x0037600c: nop
  // 0x00376010: lui $v0, 0x41c0
  // 0x00376014: sw $v0, 0($s0)
  // 0x00376018: unknown op=0x28 raw=0xa2000004
  // 0x0037601c: addiu $a0, $zero, 10
}

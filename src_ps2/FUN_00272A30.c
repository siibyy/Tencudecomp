// Tenchu Wrath of Heaven PS2 - FUN_00272A30 size 64
int FUN_00272A30(){
  // 0x00272a30: addiu $sp, $sp, -80
  // 0x00272a34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00272a38: VU/COP2 0x7fb20030
  // 0x00272a3c: VU/COP2 0x7fb10020
  // 0x00272a40: VU/COP2 0x7fb00010
  // 0x00272a44: unknown op=0x39 raw=0xe7b40000
  // 0x00272a48: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00272a4c: unknown op=0x11 raw=0x46006506
  // 0x00272a50: daddu $s2, $zero, $zero // 64-bit PS2
  // 0x00272a54: jal 0x0028a2e0
  // 0x00272a58: nop
  // 0x00272a5c: beq $v0, $zero, -> 0x00272a9c
  // 0x00272a60: nop
  // 0x00272a64: unknown op=0x24 raw=0x9223038b
  // 0x00272a68: addiu $v0, $zero, 1
  // 0x00272a6c: bne $v1, $v0, -> 0x00272a80
}

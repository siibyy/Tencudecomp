// Tenchu Wrath of Heaven PS2 - FUN_0023E370 size 64
int FUN_0023E370(){
  // 0x0023e370: addiu $sp, $sp, -32
  // 0x0023e374: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0023e378: VU/COP2 0x7fb00000
  // 0x0023e37c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0023e380: jal 0x0023e1c0
  // 0x0023e384: nop
  // 0x0023e388: bne $v0, $zero, -> 0x0023e39c
  // 0x0023e38c: nop
  // 0x0023e390: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0023e394: beq $zero, $zero, -> 0x0023e3b0
  // 0x0023e398: nop
  // 0x0023e39c: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x0023e3a0: addiu $a1, $zero, 61
  // 0x0023e3a4: jal 0x0023c280
  // 0x0023e3a8: nop
  // 0x0023e3ac: addiu $v0, $zero, 1
}

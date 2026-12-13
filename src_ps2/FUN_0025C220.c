// Tenchu Wrath of Heaven PS2 - FUN_0025C220 size 64
int FUN_0025C220(){
  // 0x0025c220: addiu $sp, $sp, -64
  // 0x0025c224: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0025c228: VU/COP2 0x7fb10020
  // 0x0025c22c: VU/COP2 0x7fb00010
  // 0x0025c230: unknown op=0x39 raw=0xe7b40000
  // 0x0025c234: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0025c238: unknown op=0x11 raw=0x46006506
  // 0x0025c23c: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0025c240: lw $a0, -31048($gp)
  // 0x0025c244: jal 0x0025df00
  // 0x0025c248: nop
  // 0x0025c24c: beq $s0, $v0, -> 0x0025c260
  // 0x0025c250: nop
  // 0x0025c254: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0025c258: beq $zero, $zero, -> 0x0025c2c4
  // 0x0025c25c: nop
}

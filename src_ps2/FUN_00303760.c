// Tenchu Wrath of Heaven PS2 - FUN_00303760 size 64
int FUN_00303760(){
  // 0x00303760: addiu $sp, $sp, -32
  // 0x00303764: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00303768: VU/COP2 0x7fb00000
  // 0x0030376c: lui $a0, 0x0030
  // 0x00303770: addiu $a0, $a0, 13104
  // 0x00303774: addiu $a1, $zero, 7000
  // 0x00303778: addiu $a2, $zero, 448
  // 0x0030377c: lui $a3, 0x0047
  // 0x00303780: addiu $a3, $a3, 27024
  // 0x00303784: jal 0x002e37c0
  // 0x00303788: nop
  // 0x0030378c: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00303790: beq $s0, $zero, -> 0x003037f0
  // 0x00303794: nop
  // 0x00303798: unknown op=0x29 raw=0xa6000020
  // 0x0030379c: unknown op=0x29 raw=0xa6000024
}

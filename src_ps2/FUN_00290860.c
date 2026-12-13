// Tenchu Wrath of Heaven PS2 - FUN_00290860 size 64
int FUN_00290860(){
  // 0x00290860: addiu $sp, $sp, -32
  // 0x00290864: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00290868: VU/COP2 0x7fb00000
  // 0x0029086c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00290870: lw $v1, -28756($gp)
  // 0x00290874: lui $v0, 0x0800
  // 0x00290878: unknown op=0x00 raw=0x00621024
  // 0x0029087c: beq $v0, $zero, -> 0x002908a0
  // 0x00290880: nop
  // 0x00290884: addiu $v1, $s0, 592
  // 0x00290888: lui $v0, 0x3f99
  // 0x0029088c: ori $v0, $v0, 0x999a
  // 0x00290890: unknown op=0x36 raw=0xd8680000
  // 0x00290894: unknown op=0x12 raw=0x48a24800
  // 0x00290898: unknown op=0x12 raw=0x4bc94218
  // 0x0029089c: unknown op=0x3e raw=0xf8680000
}

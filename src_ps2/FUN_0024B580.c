// Tenchu Wrath of Heaven PS2 - FUN_0024B580 size 64
int FUN_0024B580(){
  // 0x0024b580: addiu $sp, $sp, -16
  // 0x0024b584: unknown op=0x00 raw=0x0005163c
  // 0x0024b588: unknown op=0x00 raw=0x0002163f
  // 0x0024b58c: sll $v1, $v0, 2
  // 0x0024b590: lui $v0, 0x0176
  // 0x0024b594: addiu $v0, $v0, -9800
  // 0x0024b598: addu $v0, $v0, $v1
  // 0x0024b59c: lw $v0, 0($v0)
  // 0x0024b5a0: bne $v0, $zero, -> 0x0024b5b4
  // 0x0024b5a4: nop
  // 0x0024b5a8: addiu $v0, $zero, -1
  // 0x0024b5ac: beq $zero, $zero, -> 0x0024b730
  // 0x0024b5b0: nop
  // 0x0024b5b4: addiu $v0, $sp, 0
  // 0x0024b5b8: lq $t0, 0($a0) // PS2 128-bit
  // 0x0024b5bc: VU/COP2 0x7c480000
}

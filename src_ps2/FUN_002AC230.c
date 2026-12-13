// Tenchu Wrath of Heaven PS2 - FUN_002AC230 size 64
int FUN_002AC230(){
  // 0x002ac230: addiu $sp, $sp, -64
  // 0x002ac234: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002ac238: VU/COP2 0x7fb00000
  // 0x002ac23c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002ac240: lui $v0, 0x0042
  // 0x002ac244: addiu $v0, $v0, -3312
  // 0x002ac248: addiu $v1, $sp, 32
  // 0x002ac24c: lq $v0, 0($v0) // PS2 128-bit
  // 0x002ac250: VU/COP2 0x7c620000
  // 0x002ac254: lui $v0, 0x0042
  // 0x002ac258: addiu $v0, $v0, -3296
  // 0x002ac25c: addiu $v1, $sp, 48
  // 0x002ac260: lq $v0, 0($v0) // PS2 128-bit
  // 0x002ac264: VU/COP2 0x7c620000
  // 0x002ac268: unknown op=0x21 raw=0x87839004
  // 0x002ac26c: addiu $v0, $zero, 17
}

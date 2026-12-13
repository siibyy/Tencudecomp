// Tenchu Wrath of Heaven PS2 - FUN_003301A0 size 64
int FUN_003301A0(){
  // 0x003301a0: addiu $sp, $sp, -224
  // 0x003301a4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x003301a8: VU/COP2 0x7fb00000
  // 0x003301ac: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x003301b0: addiu $a3, $sp, 192
  // 0x003301b4: lq $t0, 48($a0) // PS2 128-bit
  // 0x003301b8: VU/COP2 0x7ce80000
  // 0x003301bc: lw $v0, -28608($gp)
  // 0x003301c0: addiu $v0, $v0, 112
  // 0x003301c4: unknown op=0x36 raw=0xd8440000
  // 0x003301c8: unknown op=0x36 raw=0xd8450010
  // 0x003301cc: unknown op=0x36 raw=0xd8460020
  // 0x003301d0: unknown op=0x36 raw=0xd8470030
  // 0x003301d4: lui $a0, 0x0164
  // 0x003301d8: addiu $a0, $a0, -23152
  // 0x003301dc: lui $a1, 0x0164
}

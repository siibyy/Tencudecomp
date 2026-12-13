// Tenchu Wrath of Heaven PS2 - FUN_001B61F0 size 64
int FUN_001B61F0(){
  // 0x001b61f0: addiu $sp, $sp, -224
  // 0x001b61f4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b61f8: VU/COP2 0x7fb00000
  // 0x001b61fc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001b6200: addiu $a3, $sp, 192
  // 0x001b6204: lq $t0, 32($a0) // PS2 128-bit
  // 0x001b6208: VU/COP2 0x7ce80000
  // 0x001b620c: lw $v0, -28608($gp)
  // 0x001b6210: addiu $v0, $v0, 112
  // 0x001b6214: unknown op=0x36 raw=0xd8440000
  // 0x001b6218: unknown op=0x36 raw=0xd8450010
  // 0x001b621c: unknown op=0x36 raw=0xd8460020
  // 0x001b6220: unknown op=0x36 raw=0xd8470030
  // 0x001b6224: lui $a0, 0x0164
  // 0x001b6228: addiu $a0, $a0, -23152
  // 0x001b622c: lui $a1, 0x0164
}

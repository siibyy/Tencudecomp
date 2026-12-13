// Tenchu Wrath of Heaven PS2 - FUN_00288510 size 64
int FUN_00288510(){
  // 0x00288510: addiu $sp, $sp, -96
  // 0x00288514: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00288518: VU/COP2 0x7fb10020
  // 0x0028851c: VU/COP2 0x7fb00010
  // 0x00288520: unknown op=0x39 raw=0xe7b60008
  // 0x00288524: unknown op=0x39 raw=0xe7b50004
  // 0x00288528: unknown op=0x39 raw=0xe7b40000
  // 0x0028852c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00288530: unknown op=0x11 raw=0x46006546
  // 0x00288534: addiu $v0, $sp, 80
  // 0x00288538: lq $t0, 32($a0) // PS2 128-bit
  // 0x0028853c: VU/COP2 0x7c480000
  // 0x00288540: lui $v0, 0x4270
  // 0x00288544: unknown op=0x11 raw=0x4482a000
  // 0x00288548: addiu $a0, $sp, 64
  // 0x0028854c: addiu $a1, $s0, 160
}

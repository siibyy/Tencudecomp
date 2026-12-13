// Tenchu Wrath of Heaven PS2 - FUN_00248900 size 64
int FUN_00248900(){
  // 0x00248900: addiu $sp, $sp, -512
  // 0x00248904: sd $ra, 112($sp) // PS2 64-bit Store Doubleword
  // 0x00248908: VU/COP2 0x7fb50060
  // 0x0024890c: VU/COP2 0x7fb40050
  // 0x00248910: VU/COP2 0x7fb30040
  // 0x00248914: VU/COP2 0x7fb20030
  // 0x00248918: VU/COP2 0x7fb10020
  // 0x0024891c: VU/COP2 0x7fb00010
  // 0x00248920: unknown op=0x39 raw=0xe7b40000
  // 0x00248924: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00248928: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0024892c: daddu $s5, $a2, $zero // 64-bit PS2
  // 0x00248930: daddu $s4, $a3, $zero // 64-bit PS2
  // 0x00248934: lui $v0, 0x0041
  // 0x00248938: addiu $v0, $v0, -13104
  // 0x0024893c: addiu $a0, $sp, 416
}

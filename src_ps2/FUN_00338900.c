// Tenchu Wrath of Heaven PS2 - FUN_00338900 size 64
int FUN_00338900(){
  // 0x00338900: addiu $sp, $sp, -224
  // 0x00338904: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00338908: VU/COP2 0x7fb10010
  // 0x0033890c: VU/COP2 0x7fb00000
  // 0x00338910: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00338914: daddu $s0, $a2, $zero // 64-bit PS2
  // 0x00338918: lw $v0, -28608($gp)
  // 0x0033891c: addiu $v0, $v0, 112
  // 0x00338920: unknown op=0x36 raw=0xd8440000
  // 0x00338924: unknown op=0x36 raw=0xd8450010
  // 0x00338928: unknown op=0x36 raw=0xd8460020
  // 0x0033892c: unknown op=0x36 raw=0xd8470030
  // 0x00338930: addiu $v0, $zero, 320
  // 0x00338934: sw $v0, 192($sp)
  // 0x00338938: addiu $v0, $zero, 3592
  // 0x0033893c: unknown op=0x29 raw=0xa7a200b8
}

// Tenchu Wrath of Heaven PS2 - FUN_001AB230 size 64
int FUN_001AB230(){
  // 0x001ab230: addiu $a1, $zero, 1
  // 0x001ab234: sll $a0, $a0, 1
  // 0x001ab238: addiu $v1, $gp, -32040
  // 0x001ab23c: addu $v1, $v1, $a0
  // 0x001ab240: unknown op=0x29 raw=0xa4650000
  // 0x001ab244: jr $ra
  // 0x001ab248: nop
  // 0x001ab24c: nop
  // 0x001ab250: addiu $sp, $sp, -64
  // 0x001ab254: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001ab258: VU/COP2 0x7fb10010
  // 0x001ab25c: VU/COP2 0x7fb00000
  // 0x001ab260: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001ab264: lui $a0, 0x001b
  // 0x001ab268: addiu $a0, $a0, -19536
  // 0x001ab26c: addiu $a1, $zero, 23000
}

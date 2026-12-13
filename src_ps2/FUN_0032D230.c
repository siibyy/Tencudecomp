// Tenchu Wrath of Heaven PS2 - FUN_0032D230 size 64
int FUN_0032D230(){
  // 0x0032d230: addiu $sp, $sp, -144
  // 0x0032d234: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0032d238: VU/COP2 0x7fb10010
  // 0x0032d23c: VU/COP2 0x7fb00000
  // 0x0032d240: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0032d244: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0032d248: unknown op=0x29 raw=0xa7809450
  // 0x0032d24c: unknown op=0x25 raw=0x948300d8
  // 0x0032d250: addiu $v0, $zero, 22
  // 0x0032d254: bne $v1, $v0, -> 0x0032d290
  // 0x0032d258: nop
  // 0x0032d25c: lui $v0, 0xc232
  // 0x0032d260: ori $v0, $v0, 0x36fd
  // 0x0032d264: sw $v0, 48($sp)
  // 0x0032d268: lui $v0, 0xbf4e
  // 0x0032d26c: ori $v0, $v0, 0x69ad
}

// Tenchu Wrath of Heaven PS2 - FUN_0020A220 size 64
int FUN_0020A220(){
  // 0x0020a220: addiu $sp, $sp, -32
  // 0x0020a224: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0020a228: VU/COP2 0x7fb00000
  // 0x0020a22c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0020a230: beq $s0, $zero, -> 0x0020a404
  // 0x0020a234: nop
  // 0x0020a238: lw $v0, 808($s0)
  // 0x0020a23c: unknown op=0x24 raw=0x90440001
  // 0x0020a240: jal 0x0028b320
  // 0x0020a244: nop
  // 0x0020a248: lw $v0, 788($s0)
  // 0x0020a24c: andi $v0, $v0, 0x0001
  // 0x0020a250: beq $v0, $zero, -> 0x0020a404
  // 0x0020a254: nop
  // 0x0020a258: unknown op=0x25 raw=0x96030178
  // 0x0020a25c: addiu $v0, $zero, 71
}

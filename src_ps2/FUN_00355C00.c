// Tenchu Wrath of Heaven PS2 - FUN_00355C00 size 64
int FUN_00355C00(){
  // 0x00355c00: addiu $sp, $sp, -32
  // 0x00355c04: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00355c08: VU/COP2 0x7fb00000
  // 0x00355c0c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00355c10: addiu $a1, $zero, 2
  // 0x00355c14: jal 0x0024b740
  // 0x00355c18: nop
  // 0x00355c1c: unknown op=0x00 raw=0x0002163c
  // 0x00355c20: unknown op=0x00 raw=0x0002163f
  // 0x00355c24: addiu $v1, $zero, 9
  // 0x00355c28: bne $v0, $v1, -> 0x00355cd8
  // 0x00355c2c: nop
  // 0x00355c30: unknown op=0x31 raw=0xc6010000
  // 0x00355c34: lui $v1, 0x45b3
  // 0x00355c38: ori $v1, $v1, 0x1000
  // 0x00355c3c: unknown op=0x11 raw=0x44830000
}

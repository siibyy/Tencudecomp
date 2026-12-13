// Tenchu Wrath of Heaven PS2 - FUN_0019E240 size 64
int FUN_0019E240(){
  // 0x0019e240: addiu $sp, $sp, -32
  // 0x0019e244: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0019e248: VU/COP2 0x7fb00000
  // 0x0019e24c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0019e250: lui $v0, 0x00ff
  // 0x0019e254: ori $a0, $v0, 0xfff0
  // 0x0019e258: lui $a1, 0xff00
  // 0x0019e25c: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x0019e260: addiu $a3, $zero, 1
  // 0x0019e264: jal 0x0017c010
  // 0x0019e268: nop
  // 0x0019e26c: addiu $a0, $zero, 3
  // 0x0019e270: addiu $a1, $zero, 1
  // 0x0019e274: jal 0x00240520
  // 0x0019e278: nop
  // 0x0019e27c: unknown op=0x21 raw=0x86030020
}

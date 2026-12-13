// Tenchu Wrath of Heaven PS2 - FUN_001FC220 size 64
int FUN_001FC220(){
  // 0x001fc220: addiu $sp, $sp, -144
  // 0x001fc224: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001fc228: VU/COP2 0x7fb20020
  // 0x001fc22c: VU/COP2 0x7fb10010
  // 0x001fc230: VU/COP2 0x7fb00000
  // 0x001fc234: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001fc238: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001fc23c: lui $a0, 0x0020
  // 0x001fc240: addiu $a0, $a0, -16336
  // 0x001fc244: addiu $a1, $zero, 9300
  // 0x001fc248: addiu $a2, $zero, 208
  // 0x001fc24c: lui $a3, 0x0047
  // 0x001fc250: addiu $a3, $a3, -1080
  // 0x001fc254: jal 0x002e37c0
  // 0x001fc258: nop
  // 0x001fc25c: daddu $s0, $v0, $zero // 64-bit PS2
}

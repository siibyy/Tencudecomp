// Tenchu Wrath of Heaven PS2 - FUN_0020DDE0 size 64
int FUN_0020DDE0(){
  // 0x0020dde0: addiu $sp, $sp, -48
  // 0x0020dde4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0020dde8: VU/COP2 0x7fb10010
  // 0x0020ddec: VU/COP2 0x7fb00000
  // 0x0020ddf0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0020ddf4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0020ddf8: andi $v0, $a1, 0xffff
  // 0x0020ddfc: sll $v1, $v0, 4
  // 0x0020de00: lui $v0, 0x003b
  // 0x0020de04: addiu $v0, $v0, -9392
  // 0x0020de08: addu $v1, $v0, $v1
  // 0x0020de0c: addiu $v0, $s1, 160
  // 0x0020de10: lui $at, 0x003b
  // 0x0020de14: sw $v0, -1504($at)
  // 0x0020de18: lui $at, 0x003b
  // 0x0020de1c: sw $s1, -1492($at)
}

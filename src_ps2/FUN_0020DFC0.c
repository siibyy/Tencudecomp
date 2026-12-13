// Tenchu Wrath of Heaven PS2 - FUN_0020DFC0 size 64
int FUN_0020DFC0(){
  // 0x0020dfc0: addiu $sp, $sp, -32
  // 0x0020dfc4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0020dfc8: VU/COP2 0x7fb00000
  // 0x0020dfcc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0020dfd0: andi $v0, $a1, 0xffff
  // 0x0020dfd4: sll $v1, $v0, 4
  // 0x0020dfd8: lui $v0, 0x003b
  // 0x0020dfdc: addiu $v0, $v0, -9392
  // 0x0020dfe0: addu $v1, $v0, $v1
  // 0x0020dfe4: addiu $v0, $s0, 160
  // 0x0020dfe8: lui $at, 0x003b
  // 0x0020dfec: sw $v0, -1504($at)
  // 0x0020dff0: lui $at, 0x003b
  // 0x0020dff4: sw $s0, -1492($at)
  // 0x0020dff8: unknown op=0x21 raw=0x8462000e
  // 0x0020dffc: lui $at, 0x003b
}

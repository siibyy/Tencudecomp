// Tenchu Wrath of Heaven PS2 - FUN_00225CC0 size 64
int FUN_00225CC0(){
  // 0x00225cc0: addiu $sp, $sp, -32
  // 0x00225cc4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00225cc8: VU/COP2 0x7fb00000
  // 0x00225ccc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00225cd0: lui $a0, 0x0022
  // 0x00225cd4: addiu $a0, $a0, 23840
  // 0x00225cd8: addiu $a1, $zero, 32
  // 0x00225cdc: addiu $a2, $zero, 208
  // 0x00225ce0: lui $a3, 0x0047
  // 0x00225ce4: addiu $a3, $a3, 1192
  // 0x00225ce8: jal 0x002e37c0
  // 0x00225cec: nop
  // 0x00225cf0: unknown op=0x29 raw=0xa4400020
  // 0x00225cf4: unknown op=0x28 raw=0xa040003b
  // 0x00225cf8: sw $s0, 36($v0)
  // 0x00225cfc: sw $zero, 60($v0)
}

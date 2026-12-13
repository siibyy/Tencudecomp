// Tenchu Wrath of Heaven PS2 - FUN_001DB1B0 size 64
int FUN_001DB1B0(){
  // 0x001db1b0: addiu $sp, $sp, -240
  // 0x001db1b4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001db1b8: VU/COP2 0x7fb20020
  // 0x001db1bc: VU/COP2 0x7fb10010
  // 0x001db1c0: VU/COP2 0x7fb00000
  // 0x001db1c4: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x001db1c8: lw $v1, -28608($gp)
  // 0x001db1cc: addiu $v1, $v1, 112
  // 0x001db1d0: unknown op=0x36 raw=0xd8640000
  // 0x001db1d4: unknown op=0x36 raw=0xd8650010
  // 0x001db1d8: unknown op=0x36 raw=0xd8660020
  // 0x001db1dc: unknown op=0x36 raw=0xd8670030
  // 0x001db1e0: addiu $v1, $zero, 320
  // 0x001db1e4: sw $v1, 208($sp)
  // 0x001db1e8: addiu $v1, $zero, 2568
  // 0x001db1ec: unknown op=0x29 raw=0xa7a300c6
}

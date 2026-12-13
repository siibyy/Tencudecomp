// Tenchu Wrath of Heaven PS2 - FUN_0033ECD0 size 64
int FUN_0033ECD0(){
  // 0x0033ecd0: addiu $sp, $sp, -256
  // 0x0033ecd4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0033ecd8: VU/COP2 0x7fb30030
  // 0x0033ecdc: VU/COP2 0x7fb20020
  // 0x0033ece0: VU/COP2 0x7fb10010
  // 0x0033ece4: VU/COP2 0x7fb00000
  // 0x0033ece8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0033ecec: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0033ecf0: lw $v1, -28608($gp)
  // 0x0033ecf4: addiu $v1, $v1, 112
  // 0x0033ecf8: unknown op=0x36 raw=0xd8640000
  // 0x0033ecfc: unknown op=0x36 raw=0xd8650010
  // 0x0033ed00: unknown op=0x36 raw=0xd8660020
  // 0x0033ed04: unknown op=0x36 raw=0xd8670030
  // 0x0033ed08: addiu $v1, $zero, 320
  // 0x0033ed0c: sw $v1, 224($sp)
}

// Tenchu Wrath of Heaven PS2 - FUN_0033C320 size 64
int FUN_0033C320(){
  // 0x0033c320: addiu $sp, $sp, -320
  // 0x0033c324: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x0033c328: VU/COP2 0x7fb40040
  // 0x0033c32c: VU/COP2 0x7fb30030
  // 0x0033c330: VU/COP2 0x7fb20020
  // 0x0033c334: VU/COP2 0x7fb10010
  // 0x0033c338: VU/COP2 0x7fb00000
  // 0x0033c33c: daddu $s4, $a1, $zero // 64-bit PS2
  // 0x0033c340: daddu $s3, $a2, $zero // 64-bit PS2
  // 0x0033c344: lw $v1, -28608($gp)
  // 0x0033c348: addiu $v1, $v1, 112
  // 0x0033c34c: unknown op=0x36 raw=0xd8640000
  // 0x0033c350: unknown op=0x36 raw=0xd8650010
  // 0x0033c354: unknown op=0x36 raw=0xd8660020
  // 0x0033c358: unknown op=0x36 raw=0xd8670030
  // 0x0033c35c: addiu $v1, $zero, 328
}

// Tenchu Wrath of Heaven PS2 - FUN_003683C0 size 64
int FUN_003683C0(){
  // 0x003683c0: addiu $sp, $sp, -400
  // 0x003683c4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003683c8: VU/COP2 0x7fb30030
  // 0x003683cc: VU/COP2 0x7fb20020
  // 0x003683d0: VU/COP2 0x7fb10010
  // 0x003683d4: VU/COP2 0x7fb00000
  // 0x003683d8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x003683dc: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003683e0: lw $v1, -28608($gp)
  // 0x003683e4: addiu $v1, $v1, 112
  // 0x003683e8: unknown op=0x36 raw=0xd8640000
  // 0x003683ec: unknown op=0x36 raw=0xd8650010
  // 0x003683f0: unknown op=0x36 raw=0xd8660020
  // 0x003683f4: unknown op=0x36 raw=0xd8670030
  // 0x003683f8: addiu $v1, $zero, 72
  // 0x003683fc: sw $v1, 224($sp)
}

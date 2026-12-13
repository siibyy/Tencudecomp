// Tenchu Wrath of Heaven PS2 - FUN_003768D0 size 64
int FUN_003768D0(){
  // 0x003768d0: addiu $sp, $sp, -256
  // 0x003768d4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x003768d8: VU/COP2 0x7fb30030
  // 0x003768dc: VU/COP2 0x7fb20020
  // 0x003768e0: VU/COP2 0x7fb10010
  // 0x003768e4: VU/COP2 0x7fb00000
  // 0x003768e8: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x003768ec: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x003768f0: daddu $s1, $a2, $zero // 64-bit PS2
  // 0x003768f4: lw $v1, -28608($gp)
  // 0x003768f8: addiu $v1, $v1, 112
  // 0x003768fc: unknown op=0x36 raw=0xd8640000
  // 0x00376900: unknown op=0x36 raw=0xd8650010
  // 0x00376904: unknown op=0x36 raw=0xd8660020
  // 0x00376908: unknown op=0x36 raw=0xd8670030
  // 0x0037690c: addiu $v1, $zero, 320
}

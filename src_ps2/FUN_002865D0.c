// Tenchu Wrath of Heaven PS2 - FUN_002865D0 size 64
int FUN_002865D0(){
  // 0x002865d0: addiu $sp, $sp, -64
  // 0x002865d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002865d8: VU/COP2 0x7fb10010
  // 0x002865dc: VU/COP2 0x7fb00000
  // 0x002865e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002865e4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002865e8: addiu $v0, $sp, 48
  // 0x002865ec: ld $t0, 32($a0) // PS2 64-bit Load Doubleword
  // 0x002865f0: lw $t1, 40($a0)
  // 0x002865f4: sd $t0, 0($v0) // PS2 64-bit Store Doubleword
  // 0x002865f8: sw $t1, 8($v0)
  // 0x002865fc: unknown op=0x31 raw=0xc4a10004
  // 0x00286600: unknown op=0x31 raw=0xc7a00034
  // 0x00286604: unknown op=0x11 raw=0x46010000
  // 0x00286608: unknown op=0x39 raw=0xe7a00034
  // 0x0028660c: unknown op=0x31 raw=0xc4ac0000
}

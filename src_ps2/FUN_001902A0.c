// Tenchu Wrath of Heaven PS2 - FUN_001902A0 size 64
int FUN_001902A0(){
  // 0x001902a0: addiu $sp, $sp, -64
  // 0x001902a4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001902a8: VU/COP2 0x7fb20020
  // 0x001902ac: VU/COP2 0x7fb10010
  // 0x001902b0: VU/COP2 0x7fb00000
  // 0x001902b4: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001902b8: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x001902bc: unknown op=0x00 raw=0x0005243c
  // 0x001902c0: unknown op=0x00 raw=0x0004243f
  // 0x001902c4: sll $v1, $a0, 3
  // 0x001902c8: unknown op=0x00 raw=0x00641823
  // 0x001902cc: sll $a0, $v1, 2
  // 0x001902d0: lui $v1, 0x0164
  // 0x001902d4: addiu $v1, $v1, -23486
  // 0x001902d8: addu $v1, $v1, $a0
  // 0x001902dc: unknown op=0x25 raw=0x94700000
}

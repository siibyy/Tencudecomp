// Tenchu Wrath of Heaven PS2 - FUN_0028F120 size 64
int FUN_0028F120(){
  // 0x0028f120: addiu $sp, $sp, -224
  // 0x0028f124: sd $ra, 144($sp) // PS2 64-bit Store Doubleword
  // 0x0028f128: VU/COP2 0x7fbe0080
  // 0x0028f12c: VU/COP2 0x7fb70070
  // 0x0028f130: VU/COP2 0x7fb60060
  // 0x0028f134: VU/COP2 0x7fb50050
  // 0x0028f138: VU/COP2 0x7fb40040
  // 0x0028f13c: VU/COP2 0x7fb30030
  // 0x0028f140: VU/COP2 0x7fb20020
  // 0x0028f144: VU/COP2 0x7fb10010
  // 0x0028f148: VU/COP2 0x7fb00000
  // 0x0028f14c: daddu $s4, $a0, $zero // 64-bit PS2
  // 0x0028f150: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0028f154: unknown op=0x21 raw=0x84a302dc
  // 0x0028f158: unknown op=0x0a raw=0x28610002
  // 0x0028f15c: bne $at, $zero, -> 0x0028f430
}

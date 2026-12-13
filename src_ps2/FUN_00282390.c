// Tenchu Wrath of Heaven PS2 - FUN_00282390 size 64
int FUN_00282390(){
  // 0x00282390: addiu $sp, $sp, -304
  // 0x00282394: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00282398: VU/COP2 0x7fb10010
  // 0x0028239c: VU/COP2 0x7fb00000
  // 0x002823a0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002823a4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002823a8: lq $t0, 592($a0) // PS2 128-bit
  // 0x002823ac: VU/COP2 0x7c880020
  // 0x002823b0: sw $zero, 288($sp)
  // 0x002823b4: unknown op=0x31 raw=0xc4a00000
  // 0x002823b8: unknown op=0x39 raw=0xe7a00124
  // 0x002823bc: sw $zero, 296($sp)
  // 0x002823c0: sw $zero, 300($sp)
  // 0x002823c4: addiu $a1, $sp, 288
  // 0x002823c8: addiu $a2, $sp, 48
  // 0x002823cc: lui $a3, 0x0002
}

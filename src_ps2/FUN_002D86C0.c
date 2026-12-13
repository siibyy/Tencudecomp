// Tenchu Wrath of Heaven PS2 - FUN_002D86C0 size 64
int FUN_002D86C0(){
  // 0x002d86c0: addiu $sp, $sp, -64
  // 0x002d86c4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x002d86c8: VU/COP2 0x7fb10010
  // 0x002d86cc: VU/COP2 0x7fb00000
  // 0x002d86d0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x002d86d4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x002d86d8: lui $a0, 0x0044
  // 0x002d86dc: addiu $a0, $a0, -5120
  // 0x002d86e0: addiu $v1, $sp, 48
  // 0x002d86e4: ld $v0, 0($a0) // PS2 64-bit Load Doubleword
  // 0x002d86e8: unknown op=0x31 raw=0xc4800008
  // 0x002d86ec: sd $v0, 0($v1) // PS2 64-bit Store Doubleword
  // 0x002d86f0: unknown op=0x39 raw=0xe4600008
  // 0x002d86f4: sll $v0, $a1, 1
  // 0x002d86f8: addu $v0, $v0, $sp
  // 0x002d86fc: unknown op=0x21 raw=0x84450030
}

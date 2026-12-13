// Tenchu Wrath of Heaven PS2 - FUN_00121B20 size 64
int FUN_00121B20(){
  // 0x00121b20: daddu $t0, $a0, $zero // 64-bit PS2
  // 0x00121b24: unknown op=0x0b raw=0x2cc20020
  // 0x00121b28: bne $v0, $zero, -> 0x00121b9c
  // 0x00121b2c: daddu $v1, $t0, $zero // 64-bit PS2
  // 0x00121b30: or $v0, $a1, $t0
  // 0x00121b34: andi $v0, $v0, 0x000f
  // 0x00121b38: unknown op=0x15 raw=0x54400019
  // 0x00121b3c: addiu $a2, $a2, -1
  // 0x00121b40: daddu $a3, $t0, $zero // 64-bit PS2
  // 0x00121b44: lq $v1, 0($a1) // PS2 128-bit
  // 0x00121b48: addiu $a2, $a2, -32
  // 0x00121b4c: addiu $a1, $a1, 16
  // 0x00121b50: unknown op=0x0b raw=0x2cc40020
  // 0x00121b54: VU/COP2 0x7ce30000
  // 0x00121b58: addiu $a3, $a3, 16
  // 0x00121b5c: lq $v0, 0($a1) // PS2 128-bit
}

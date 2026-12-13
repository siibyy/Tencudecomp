// Tenchu Wrath of Heaven PS2 - FUN_00150CF0 size 64
int FUN_00150CF0(){
  // 0x00150cf0: addiu $sp, $sp, -32
  // 0x00150cf4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00150cf8: VU/COP2 0x7fb00000
  // 0x00150cfc: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x00150d00: jal 0x00101f20
  // 0x00150d04: nop
  // 0x00150d08: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x00150d0c: unknown op=0x24 raw=0x90450000
  // 0x00150d10: unknown op=0x19 raw=0x64040040
  // 0x00150d14: addiu $v1, $zero, -65
  // 0x00150d18: unknown op=0x00 raw=0x00a31824
  // 0x00150d1c: or $v1, $v1, $a0
  // 0x00150d20: unknown op=0x28 raw=0xa0430000
  // 0x00150d24: daddu $a0, $s0, $zero // 64-bit PS2
  // 0x00150d28: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x00150d2c: daddu $a2, $zero, $zero // 64-bit PS2
}

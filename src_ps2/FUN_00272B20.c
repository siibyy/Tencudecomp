// Tenchu Wrath of Heaven PS2 - FUN_00272B20 size 64
int FUN_00272B20(){
  // 0x00272b20: addiu $sp, $sp, -160
  // 0x00272b24: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00272b28: VU/COP2 0x7fb10020
  // 0x00272b2c: VU/COP2 0x7fb00010
  // 0x00272b30: unknown op=0x39 raw=0xe7b40000
  // 0x00272b34: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00272b38: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00272b3c: unknown op=0x24 raw=0x9082038b
  // 0x00272b40: sll $v1, $v0, 1
  // 0x00272b44: lui $v0, 0x0164
  // 0x00272b48: addiu $v0, $v0, -23552
  // 0x00272b4c: addu $v0, $v0, $v1
  // 0x00272b50: unknown op=0x25 raw=0x94420000
  // 0x00272b54: andi $v0, $v0, 0x0004
  // 0x00272b58: bne $v0, $zero, -> 0x00272b6c
  // 0x00272b5c: nop
}

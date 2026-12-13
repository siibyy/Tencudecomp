// Tenchu Wrath of Heaven PS2 - FUN_00222B20 size 64
int FUN_00222B20(){
  // 0x00222b20: addiu $sp, $sp, -96
  // 0x00222b24: sd $ra, 80($sp) // PS2 64-bit Store Doubleword
  // 0x00222b28: VU/COP2 0x7fb30040
  // 0x00222b2c: VU/COP2 0x7fb20030
  // 0x00222b30: VU/COP2 0x7fb10020
  // 0x00222b34: VU/COP2 0x7fb00010
  // 0x00222b38: unknown op=0x39 raw=0xe7b40000
  // 0x00222b3c: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x00222b40: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x00222b44: daddu $s1, $zero, $zero // 64-bit PS2
  // 0x00222b48: lw $v1, 1224($a0)
  // 0x00222b4c: lui $v0, 0x8000
  // 0x00222b50: unknown op=0x00 raw=0x00621024
  // 0x00222b54: beq $v0, $zero, -> 0x00222b88
  // 0x00222b58: nop
  // 0x00222b5c: unknown op=0x31 raw=0xc66004ec
}

// Tenchu Wrath of Heaven PS2 - FUN_00176B50 size 64
int FUN_00176B50(){
  // 0x00176b50: daddu $t1, $zero, $zero // 64-bit PS2
  // 0x00176b54: beq $zero, $zero, -> 0x00176bec
  // 0x00176b58: nop
  // 0x00176b5c: sll $a3, $t1, 4
  // 0x00176b60: lui $v1, 0x0058
  // 0x00176b64: addiu $v1, $v1, -31200
  // 0x00176b68: addu $v1, $v1, $a3
  // 0x00176b6c: unknown op=0x31 raw=0xc4610000
  // 0x00176b70: unknown op=0x31 raw=0xc4800000
  // 0x00176b74: unknown op=0x11 raw=0x46010032
  // 0x00176b78: nop
  // 0x00176b7c: unknown op=0x11 raw=0x4500001a
  // 0x00176b80: nop
  // 0x00176b84: unknown op=0x31 raw=0xc4810004
  // 0x00176b88: lui $v1, 0x0058
  // 0x00176b8c: addiu $v1, $v1, -31196
}

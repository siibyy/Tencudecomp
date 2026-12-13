// Tenchu Wrath of Heaven PS2 - FUN_002C29F0 size 64
int FUN_002C29F0(){
  // 0x002c29f0: addiu $sp, $sp, -16
  // 0x002c29f4: unknown op=0x11 raw=0x46007024
  // 0x002c29f8: unknown op=0x11 raw=0x44080000
  // 0x002c29fc: lui $v1, 0x3f80
  // 0x002c2a00: unknown op=0x11 raw=0x44830800
  // 0x002c2a04: nop
  // 0x002c2a08: unknown op=0x11 raw=0x46000806
  // 0x002c2a0c: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x002c2a10: beq $zero, $zero, -> 0x002c2a24
  // 0x002c2a14: nop
  // 0x002c2a18: unknown op=0x11 raw=0x460d0002
  // 0x002c2a1c: unknown op=0x11 raw=0x46000840
  // 0x002c2a20: addiu $a3, $a3, 1
  // 0x002c2a24: nop
  // 0x002c2a28: unknown op=0x00 raw=0x00e8182a
  // 0x002c2a2c: bne $v1, $zero, -> 0x002c2a18
}

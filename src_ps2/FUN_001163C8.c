// Tenchu Wrath of Heaven PS2 - FUN_001163C8 size 64
int FUN_001163C8(){
  // 0x001163c8: addiu $sp, $sp, -336
  // 0x001163cc: addiu $v1, $zero, 28
  // 0x001163d0: sd $s2, 288($sp) // PS2 64-bit Store Doubleword
  // 0x001163d4: sd $s0, 256($sp) // PS2 64-bit Store Doubleword
  // 0x001163d8: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001163dc: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001163e0: addiu $a0, $zero, 112
  // 0x001163e4: MMI PS2 0x72442018
  // 0x001163e8: unknown op=0x00 raw=0x02031818
  // 0x001163ec: sd $s3, 304($sp) // PS2 64-bit Store Doubleword
  // 0x001163f0: lui $s3, 0x0050
  // 0x001163f4: sd $ra, 320($sp) // PS2 64-bit Store Doubleword
  // 0x001163f8: sd $s1, 272($sp) // PS2 64-bit Store Doubleword
  // 0x001163fc: addiu $v0, $s3, -7984
  // 0x00116400: addu $v1, $v1, $a0
  // 0x00116404: addu $a1, $v0, $v1
}

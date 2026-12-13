// Tenchu Wrath of Heaven PS2 - FUN_001BCC00 size 64
int FUN_001BCC00(){
  // 0x001bcc00: addiu $sp, $sp, -384
  // 0x001bcc04: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x001bcc08: VU/COP2 0x7fb30030
  // 0x001bcc0c: VU/COP2 0x7fb20020
  // 0x001bcc10: VU/COP2 0x7fb10010
  // 0x001bcc14: VU/COP2 0x7fb00000
  // 0x001bcc18: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x001bcc1c: daddu $s2, $a3, $zero // 64-bit PS2
  // 0x001bcc20: daddu $s1, $t0, $zero // 64-bit PS2
  // 0x001bcc24: addiu $v1, $sp, 256
  // 0x001bcc28: lq $t0, 0($a1) // PS2 128-bit
  // 0x001bcc2c: VU/COP2 0x7c680000
  // 0x001bcc30: addiu $v1, $sp, 272
  // 0x001bcc34: lq $t0, 0($a2) // PS2 128-bit
  // 0x001bcc38: VU/COP2 0x7c680000
  // 0x001bcc3c: addiu $v1, $sp, 288
}

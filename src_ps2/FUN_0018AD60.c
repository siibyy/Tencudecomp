// Tenchu Wrath of Heaven PS2 - FUN_0018AD60 size 64
int FUN_0018AD60(){
  // 0x0018ad60: addiu $sp, $sp, -256
  // 0x0018ad64: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0018ad68: VU/COP2 0x7fb30030
  // 0x0018ad6c: VU/COP2 0x7fb20020
  // 0x0018ad70: VU/COP2 0x7fb10010
  // 0x0018ad74: VU/COP2 0x7fb00000
  // 0x0018ad78: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0018ad7c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0018ad80: lw $v1, -28608($gp)
  // 0x0018ad84: addiu $v1, $v1, 112
  // 0x0018ad88: unknown op=0x36 raw=0xd8640000
  // 0x0018ad8c: unknown op=0x36 raw=0xd8650010
  // 0x0018ad90: unknown op=0x36 raw=0xd8660020
  // 0x0018ad94: unknown op=0x36 raw=0xd8670030
  // 0x0018ad98: addiu $v1, $zero, 320
  // 0x0018ad9c: sw $v1, 224($sp)
}

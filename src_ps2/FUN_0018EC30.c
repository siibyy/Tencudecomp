// Tenchu Wrath of Heaven PS2 - FUN_0018EC30 size 64
int FUN_0018EC30(){
  // 0x0018ec30: addiu $sp, $sp, -256
  // 0x0018ec34: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0018ec38: VU/COP2 0x7fb30030
  // 0x0018ec3c: VU/COP2 0x7fb20020
  // 0x0018ec40: VU/COP2 0x7fb10010
  // 0x0018ec44: VU/COP2 0x7fb00000
  // 0x0018ec48: daddu $s3, $a0, $zero // 64-bit PS2
  // 0x0018ec4c: daddu $s2, $a1, $zero // 64-bit PS2
  // 0x0018ec50: lw $v1, -28608($gp)
  // 0x0018ec54: addiu $v1, $v1, 112
  // 0x0018ec58: unknown op=0x36 raw=0xd8640000
  // 0x0018ec5c: unknown op=0x36 raw=0xd8650010
  // 0x0018ec60: unknown op=0x36 raw=0xd8660020
  // 0x0018ec64: unknown op=0x36 raw=0xd8670030
  // 0x0018ec68: addiu $v1, $zero, 320
  // 0x0018ec6c: sw $v1, 224($sp)
}

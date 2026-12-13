// Tenchu Wrath of Heaven PS2 - FUN_0017BC30 size 64
int FUN_0017BC30(){
  // 0x0017bc30: addiu $sp, $sp, -160
  // 0x0017bc34: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x0017bc38: VU/COP2 0x7fb20020
  // 0x0017bc3c: VU/COP2 0x7fb10010
  // 0x0017bc40: VU/COP2 0x7fb00000
  // 0x0017bc44: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x0017bc48: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x0017bc4c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x0017bc50: addiu $v0, $sp, 128
  // 0x0017bc54: unknown op=0x3e raw=0xf8400000
  // 0x0017bc58: addiu $v0, $sp, 144
  // 0x0017bc5c: unknown op=0x36 raw=0xd8c80000
  // 0x0017bc60: unknown op=0x36 raw=0xda290000
  // 0x0017bc64: unknown op=0x12 raw=0x4be9426c
  // 0x0017bc68: unknown op=0x3e raw=0xf8490000
  // 0x0017bc6c: sw $zero, 12($a1)
}

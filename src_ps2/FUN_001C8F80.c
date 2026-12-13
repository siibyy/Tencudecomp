// Tenchu Wrath of Heaven PS2 - FUN_001C8F80 size 64
int FUN_001C8F80(){
  // 0x001c8f80: addiu $sp, $sp, -400
  // 0x001c8f84: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x001c8f88: VU/COP2 0x7fb20020
  // 0x001c8f8c: VU/COP2 0x7fb10010
  // 0x001c8f90: VU/COP2 0x7fb00000
  // 0x001c8f94: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x001c8f98: addiu $v1, $sp, 256
  // 0x001c8f9c: unknown op=0x3e raw=0xf8600000
  // 0x001c8fa0: addiu $v1, $zero, 320
  // 0x001c8fa4: sw $v1, 208($sp)
  // 0x001c8fa8: addiu $v1, $zero, 2824
  // 0x001c8fac: unknown op=0x29 raw=0xa7a300ca
  // 0x001c8fb0: unknown op=0x29 raw=0xa7a300c2
  // 0x001c8fb4: unknown op=0x21 raw=0x87a300c2
  // 0x001c8fb8: addiu $v1, $v1, 240
  // 0x001c8fbc: unknown op=0x29 raw=0xa7a300ce
}

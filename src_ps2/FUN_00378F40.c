// Tenchu Wrath of Heaven PS2 - FUN_00378F40 size 64
int FUN_00378F40(){
  // 0x00378f40: addiu $sp, $sp, -256
  // 0x00378f44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00378f48: VU/COP2 0x7fb20020
  // 0x00378f4c: VU/COP2 0x7fb10010
  // 0x00378f50: VU/COP2 0x7fb00000
  // 0x00378f54: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00378f58: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00378f5c: daddu $s0, $a3, $zero // 64-bit PS2
  // 0x00378f60: unknown op=0x21 raw=0x84a30008
  // 0x00378f64: beq $v1, $zero, -> 0x003791ec
  // 0x00378f68: nop
  // 0x00378f6c: lw $v0, -28608($gp)
  // 0x00378f70: addiu $v0, $v0, 112
  // 0x00378f74: unknown op=0x36 raw=0xd8440000
  // 0x00378f78: unknown op=0x36 raw=0xd8450010
  // 0x00378f7c: unknown op=0x36 raw=0xd8460020
}

// Tenchu Wrath of Heaven PS2 - FUN_00182D40 size 64
int FUN_00182D40(){
  // 0x00182d40: addiu $sp, $sp, -240
  // 0x00182d44: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00182d48: VU/COP2 0x7fb20020
  // 0x00182d4c: VU/COP2 0x7fb10010
  // 0x00182d50: VU/COP2 0x7fb00000
  // 0x00182d54: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00182d58: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00182d5c: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00182d60: lw $v0, -28608($gp)
  // 0x00182d64: addiu $v0, $v0, 112
  // 0x00182d68: unknown op=0x36 raw=0xd8440000
  // 0x00182d6c: unknown op=0x36 raw=0xd8450010
  // 0x00182d70: unknown op=0x36 raw=0xd8460020
  // 0x00182d74: unknown op=0x36 raw=0xd8470030
  // 0x00182d78: lui $a0, 0x0164
  // 0x00182d7c: addiu $a0, $a0, -23152
}

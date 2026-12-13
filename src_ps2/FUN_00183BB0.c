// Tenchu Wrath of Heaven PS2 - FUN_00183BB0 size 64
int FUN_00183BB0(){
  // 0x00183bb0: addiu $sp, $sp, -240
  // 0x00183bb4: sd $ra, 48($sp) // PS2 64-bit Store Doubleword
  // 0x00183bb8: VU/COP2 0x7fb20020
  // 0x00183bbc: VU/COP2 0x7fb10010
  // 0x00183bc0: VU/COP2 0x7fb00000
  // 0x00183bc4: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00183bc8: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00183bcc: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x00183bd0: lw $v0, -28608($gp)
  // 0x00183bd4: addiu $v0, $v0, 112
  // 0x00183bd8: unknown op=0x36 raw=0xd8440000
  // 0x00183bdc: unknown op=0x36 raw=0xd8450010
  // 0x00183be0: unknown op=0x36 raw=0xd8460020
  // 0x00183be4: unknown op=0x36 raw=0xd8470030
  // 0x00183be8: lui $a0, 0x0164
  // 0x00183bec: addiu $a0, $a0, -23152
}

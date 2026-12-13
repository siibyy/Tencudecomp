// Tenchu Wrath of Heaven PS2 - FUN_00228BB0 size 64
int FUN_00228BB0(){
  // 0x00228bb0: addiu $sp, $sp, -32
  // 0x00228bb4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00228bb8: VU/COP2 0x7fb00000
  // 0x00228bbc: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00228bc0: addiu $v0, $zero, 1
  // 0x00228bc4: unknown op=0x29 raw=0xa48202f0
  // 0x00228bc8: addiu $v0, $zero, 2
  // 0x00228bcc: unknown op=0x29 raw=0xa48202f2
  // 0x00228bd0: unknown op=0x29 raw=0xa48002f4
  // 0x00228bd4: unknown op=0x29 raw=0xa48002f6
  // 0x00228bd8: unknown op=0x29 raw=0xa480030e
  // 0x00228bdc: addiu $a0, $s0, 512
  // 0x00228be0: addiu $a1, $s0, 320
  // 0x00228be4: jal 0x00103f98
  // 0x00228be8: nop
  // 0x00228bec: addiu $a0, $s0, 528
}

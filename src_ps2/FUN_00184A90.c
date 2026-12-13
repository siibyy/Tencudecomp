// Tenchu Wrath of Heaven PS2 - FUN_00184A90 size 64
int FUN_00184A90(){
  // 0x00184a90: addiu $sp, $sp, -128
  // 0x00184a94: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00184a98: VU/COP2 0x7fb10010
  // 0x00184a9c: VU/COP2 0x7fb00000
  // 0x00184aa0: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00184aa4: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00184aa8: lw $v0, -28608($gp)
  // 0x00184aac: addiu $v0, $v0, 112
  // 0x00184ab0: unknown op=0x36 raw=0xd8440000
  // 0x00184ab4: unknown op=0x36 raw=0xd8450010
  // 0x00184ab8: unknown op=0x36 raw=0xd8460020
  // 0x00184abc: unknown op=0x36 raw=0xd8470030
  // 0x00184ac0: lui $a0, 0x0164
  // 0x00184ac4: addiu $a0, $a0, -23152
  // 0x00184ac8: lui $a1, 0x0164
  // 0x00184acc: addiu $a1, $a1, -23168
}

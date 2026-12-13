// Tenchu Wrath of Heaven PS2 - FUN_0030D110 size 64
int FUN_0030D110(){
  // 0x0030d110: addiu $sp, $sp, -48
  // 0x0030d114: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0030d118: VU/COP2 0x7fb10010
  // 0x0030d11c: VU/COP2 0x7fb00000
  // 0x0030d120: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0030d124: lui $a0, 0x0031
  // 0x0030d128: addiu $a0, $a0, -11904
  // 0x0030d12c: addiu $a1, $zero, 30000
  // 0x0030d130: addiu $a2, $zero, 352
  // 0x0030d134: lui $a3, 0x0047
  // 0x0030d138: addiu $a3, $a3, 27272
  // 0x0030d13c: jal 0x002e37c0
  // 0x0030d140: nop
  // 0x0030d144: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x0030d148: sw $zero, 40($v0)
  // 0x0030d14c: sw $s1, 32($v0)
}

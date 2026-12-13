// Tenchu Wrath of Heaven PS2 - FUN_0021E110 size 64
int FUN_0021E110(){
  // 0x0021e110: addiu $sp, $sp, -48
  // 0x0021e114: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x0021e118: VU/COP2 0x7fb10010
  // 0x0021e11c: VU/COP2 0x7fb00000
  // 0x0021e120: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x0021e124: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x0021e128: unknown op=0x25 raw=0x948304f8
  // 0x0021e12c: addiu $v0, $zero, 3
  // 0x0021e130: beq $v1, $v0, -> 0x0021e2ac
  // 0x0021e134: nop
  // 0x0021e138: addiu $v0, $zero, 2
  // 0x0021e13c: beq $v1, $v0, -> 0x0021e274
  // 0x0021e140: nop
  // 0x0021e144: addiu $v0, $zero, 1
  // 0x0021e148: beq $v1, $v0, -> 0x0021e238
  // 0x0021e14c: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_00294B50 size 64
int FUN_00294B50(){
  // 0x00294b50: addiu $sp, $sp, -80
  // 0x00294b54: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00294b58: VU/COP2 0x7fb20030
  // 0x00294b5c: VU/COP2 0x7fb10020
  // 0x00294b60: VU/COP2 0x7fb00010
  // 0x00294b64: unknown op=0x39 raw=0xe7b50004
  // 0x00294b68: unknown op=0x39 raw=0xe7b40000
  // 0x00294b6c: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00294b70: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00294b74: unknown op=0x11 raw=0x46006546
  // 0x00294b78: lui $v0, 0x447a
  // 0x00294b7c: unknown op=0x11 raw=0x4482a000
  // 0x00294b80: lw $s2, 168($a0)
  // 0x00294b84: daddu $a0, $s2, $zero // 64-bit PS2
  // 0x00294b88: jal 0x0023bf10
  // 0x00294b8c: nop
}

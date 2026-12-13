// Tenchu Wrath of Heaven PS2 - FUN_00286070 size 64
int FUN_00286070(){
  // 0x00286070: addiu $sp, $sp, -208
  // 0x00286074: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x00286078: VU/COP2 0x7fb20030
  // 0x0028607c: VU/COP2 0x7fb10020
  // 0x00286080: VU/COP2 0x7fb00010
  // 0x00286084: unknown op=0x39 raw=0xe7b60008
  // 0x00286088: unknown op=0x39 raw=0xe7b50004
  // 0x0028608c: unknown op=0x39 raw=0xe7b40000
  // 0x00286090: daddu $s2, $a0, $zero // 64-bit PS2
  // 0x00286094: daddu $s1, $a1, $zero // 64-bit PS2
  // 0x00286098: unknown op=0x11 raw=0x46006586
  // 0x0028609c: addiu $s0, $s2, 1744
  // 0x002860a0: unknown op=0x31 raw=0xc4a00008
  // 0x002860a4: unknown op=0x11 raw=0x460c0500
  // 0x002860a8: jal 0x0023bf10
  // 0x002860ac: nop
}

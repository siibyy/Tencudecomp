// Tenchu Wrath of Heaven PS2 - FUN_00102A90 size 64
int FUN_00102A90(){
  // 0x00102a90: COP2 VU 0x48460800 // Vector Unit PS2
  // 0x00102a94: COP2 VU 0x48230800 // Vector Unit PS2
  // 0x00102a98: addiu $sp, $sp, -16
  // 0x00102a9c: andi $a1, $a1, 0xffff
  // 0x00102aa0: COP2 VU 0x48c50800 // Vector Unit PS2
  // 0x00102aa4: COP2 VU 0x4be10b7c // Vector Unit PS2
  // 0x00102aa8: COP2 VU 0x48220800 // Vector Unit PS2
  // 0x00102aac: COP2 VU 0x48c60800 // Vector Unit PS2
  // 0x00102ab0: COP2 VU 0x48a30800 // Vector Unit PS2
  // 0x00102ab4: VU/COP2 0x7fa20000
  // 0x00102ab8: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00102abc: ld $v1, 0($sp) // PS2 64-bit Load Doubleword
  // 0x00102ac0: ld $a1, 8($sp) // PS2 64-bit Load Doubleword
  // 0x00102ac4: sd $v1, 0($a0) // PS2 64-bit Store Doubleword
  // 0x00102ac8: sd $a1, 8($a0) // PS2 64-bit Store Doubleword
  // 0x00102acc: jr $ra
}

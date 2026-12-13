// Tenchu Wrath of Heaven PS2 - FUN_00102610 size 64
int FUN_00102610(){
  // 0x00102610: COP2 VU 0x4842e800 // Vector Unit PS2
  // 0x00102614: andi $v0, $v0, 0x000f
  // 0x00102618: xori $v0, $v0, 1 // flip bit
  // 0x0010261c: jr $ra
  // 0x00102620: sltiu $v0, $v0, 1
  // 0x00102624: nop
  // 0x00102628: COP2 VU 0x4842e000 // Vector Unit PS2
  // 0x0010262c: ori $v0, $v0, 0x0002
  // 0x00102630: COP2 VU 0x48c2e000 // Vector Unit PS2
  // 0x00102634: jr $ra
  // 0x00102638: nop
  // 0x0010263c: nop
  // 0x00102640: addiu $sp, $sp, -32
  // 0x00102644: sd $s0, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00102648: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0010264c: jal 0x00102770
}

// Tenchu Wrath of Heaven PS2 - FUN_00102628 size 64
int FUN_00102628(){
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
  // 0x00102650: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x00102654: daddu $v1, $v0, $zero // 64-bit PS2
  // 0x00102658: sltiu $v0, $v1, 5
  // 0x0010265c: beq $v0, $zero, -> 0x0010268c
  // 0x00102660: lui $v0, 0x0047
  // 0x00102664: sll $v1, $v1, 2
}

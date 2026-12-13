// Tenchu Wrath of Heaven PS2 - FUN_0010B4B0 size 64
int FUN_0010B4B0(){
  // 0x0010b4b0: lw $v0, 12($a0)
  // 0x0010b4b4: jr $ra
  // 0x0010b4b8: sw $v0, 8($a0)
  // 0x0010b4bc: nop
  // 0x0010b4c0: addiu $sp, $sp, -16
  // 0x0010b4c4: daddu $t0, $a0, $zero // 64-bit PS2
  // 0x0010b4c8: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0010b4cc: unknown op=0x14 raw=0x50e00001
  // 0x0010b4d0: unknown op=0x00 raw=0x000001cd
  // 0x0010b4d4: lw $v0, 8($a1)
  // 0x0010b4d8: lw $a0, 4($a1)
  // 0x0010b4dc: addu $v0, $v0, $a3
  // 0x0010b4e0: lw $v1, 0($a1)
  // 0x0010b4e4: addiu $v0, $v0, -1
  // 0x0010b4e8: unknown op=0x00 raw=0x0047001b
  // 0x0010b4ec: addu $v1, $v1, $a0
}

// Tenchu Wrath of Heaven PS2 - FUN_00175A00 size 64
int FUN_00175A00(){
  // 0x00175a00: lq $t0, 0($a1) // PS2 128-bit
  // 0x00175a04: addiu $a2, $a2, -1
  // 0x00175a08: VU/COP2 0x7c880000
  // 0x00175a0c: addiu $a1, $a1, 16
  // 0x00175a10: addiu $a0, $a0, 16
  // 0x00175a14: bgtz $a2, -> 0x00175a00 // if >0
  // 0x00175a18: nop
  // 0x00175a1c: jr $ra
  // 0x00175a20: nop
  // 0x00175a24: nop
  // 0x00175a28: nop
  // 0x00175a2c: nop
  // 0x00175a30: lw $v0, -29176($gp)
  // 0x00175a34: unknown op=0x0a raw=0x28420020
  // 0x00175a38: bne $v0, $zero, -> 0x00175a44
  // 0x00175a3c: nop
}

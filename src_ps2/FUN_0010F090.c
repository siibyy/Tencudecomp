// Tenchu Wrath of Heaven PS2 - FUN_0010F090 size 64
int FUN_0010F090(){
  // 0x0010f090: lui $v0, 0x0050
  // 0x0010f094: sll $a0, $a0, 2
  // 0x0010f098: addiu $v0, $v0, -26368
  // 0x0010f09c: addu $a0, $a0, $v0
  // 0x0010f0a0: jr $ra
  // 0x0010f0a4: lw $v0, 0($a0)
  // 0x0010f0a8: lui $v0, 0x0050
  // 0x0010f0ac: sll $a0, $a0, 2
  // 0x0010f0b0: addiu $v0, $v0, -26368
  // 0x0010f0b4: addu $a0, $a0, $v0
  // 0x0010f0b8: daddu $v0, $a1, $zero // 64-bit PS2
  // 0x0010f0bc: jr $ra
  // 0x0010f0c0: sw $a1, 0($a0)
  // 0x0010f0c4: nop
  // 0x0010f0c8: lui $v0, 0x0050
  // 0x0010f0cc: jr $ra
}

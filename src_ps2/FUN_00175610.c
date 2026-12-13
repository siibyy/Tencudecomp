// Tenchu Wrath of Heaven PS2 - FUN_00175610 size 64
int FUN_00175610(){
  // 0x00175610: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00175614: daddu $v1, $a0, $zero // 64-bit PS2
  // 0x00175618: addiu $a0, $v1, 2
  // 0x0017561c: unknown op=0x25 raw=0x94650000
  // 0x00175620: ori $v1, $zero, 0xffff
  // 0x00175624: bne $a1, $v1, -> 0x00175634
  // 0x00175628: nop
  // 0x0017562c: beq $zero, $zero, -> 0x00175644
  // 0x00175630: nop
  // 0x00175634: nop
  // 0x00175638: addiu $v0, $v0, 1
  // 0x0017563c: beq $zero, $zero, -> 0x00175614
  // 0x00175640: nop
  // 0x00175644: nop
  // 0x00175648: jr $ra
  // 0x0017564c: nop
}

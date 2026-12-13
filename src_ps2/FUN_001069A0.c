// Tenchu Wrath of Heaven PS2 - FUN_001069A0 size 64
int FUN_001069A0(){
  // 0x001069a0: addiu $sp, $sp, -16
  // 0x001069a4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001069a8: jal 0x00107ae8
  // 0x001069ac: addiu $a1, $zero, 3
  // 0x001069b0: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x001069b4: jr $ra
  // 0x001069b8: addiu $sp, $sp, 16
  // 0x001069bc: nop
  // 0x001069c0: lw $v1, 372($a0)
  // 0x001069c4: addiu $v0, $zero, 3
  // 0x001069c8: bne $v1, $v0, -> 0x00106ae0
  // 0x001069cc: nop
  // 0x001069d0: lw $v0, 376($a0)
  // 0x001069d4: unknown op=0x14 raw=0x50400024
  // 0x001069d8: sll $v0, $a3, 1
  // 0x001069dc: blez $a3, -> 0x001069f0 // if <=0
}

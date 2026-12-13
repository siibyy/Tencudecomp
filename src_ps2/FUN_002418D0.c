// Tenchu Wrath of Heaven PS2 - FUN_002418D0 size 64
int FUN_002418D0(){
  // 0x002418d0: lw $v1, 8($a0)
  // 0x002418d4: addu $a2, $a0, $v1
  // 0x002418d8: unknown op=0x25 raw=0x9484001a
  // 0x002418dc: addiu $v1, $zero, 5
  // 0x002418e0: bne $a0, $v1, -> 0x002418f4
  // 0x002418e4: nop
  // 0x002418e8: addiu $a1, $zero, 256
  // 0x002418ec: beq $zero, $zero, -> 0x002418f8
  // 0x002418f0: nop
  // 0x002418f4: addiu $a1, $zero, 16
  // 0x002418f8: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x002418fc: beq $zero, $zero, -> 0x00241930
  // 0x00241900: nop
  // 0x00241904: lw $v1, 0($a2)
  // 0x00241908: unknown op=0x00 raw=0x00033a3c
  // 0x0024190c: unknown op=0x00 raw=0x00073a3e
}

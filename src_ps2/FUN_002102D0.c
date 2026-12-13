// Tenchu Wrath of Heaven PS2 - FUN_002102D0 size 64
int FUN_002102D0(){
  // 0x002102d0: lw $a1, 784($a0)
  // 0x002102d4: sll $v1, $a1, 1
  // 0x002102d8: addu $v1, $v1, $a1
  // 0x002102dc: sll $a1, $v1, 1
  // 0x002102e0: lw $v1, 1168($a0)
  // 0x002102e4: addu $v1, $v1, $a1
  // 0x002102e8: unknown op=0x25 raw=0x94650000
  // 0x002102ec: addiu $v1, $zero, 38
  // 0x002102f0: beq $a1, $v1, -> 0x00210358
  // 0x002102f4: nop
  // 0x002102f8: addiu $v1, $zero, 37
  // 0x002102fc: beq $a1, $v1, -> 0x00210344
  // 0x00210300: nop
  // 0x00210304: addiu $v1, $zero, 54
  // 0x00210308: beq $a1, $v1, -> 0x00210330
  // 0x0021030c: nop
}

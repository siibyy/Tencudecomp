// Tenchu Wrath of Heaven PS2 - FUN_002441D0 size 64
int FUN_002441D0(){
  // 0x002441d0: unknown op=0x0a raw=0x28820040
  // 0x002441d4: bne $v0, $zero, -> 0x002441e8
  // 0x002441d8: nop
  // 0x002441dc: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002441e0: beq $zero, $zero, -> 0x00244294
  // 0x002441e4: nop
  // 0x002441e8: addiu $v1, $zero, 1
  // 0x002441ec: unknown op=0x00 raw=0x0007180a
  // 0x002441f0: sll $v0, $a0, 1
  // 0x002441f4: addu $v0, $v0, $a0
  // 0x002441f8: sll $a0, $v0, 4
  // 0x002441fc: lui $v0, 0x0067
  // 0x00244200: addiu $v0, $v0, 2036
  // 0x00244204: addu $v0, $v0, $a0
  // 0x00244208: sw $v1, 0($v0)
  // 0x0024420c: andi $v1, $t0, 0x00ff
}

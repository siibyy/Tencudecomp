// Tenchu Wrath of Heaven PS2 - FUN_0011BBD8 size 64
int FUN_0011BBD8(){
  // 0x0011bbd8: unknown op=0x11 raw=0x44026000
  // 0x0011bbdc: daddu $a1, $v0, $zero // 64-bit PS2
  // 0x0011bbe0: lui $v1, 0x7f80
  // 0x0011bbe4: unknown op=0x00 raw=0x00a31024
  // 0x0011bbe8: bne $v0, $v1, -> 0x0011bc00
  // 0x0011bbec: nop
  // 0x0011bbf0: unknown op=0x11 raw=0x460c6002
  // 0x0011bbf4: jr $ra
  // 0x0011bbf8: unknown op=0x11 raw=0x460c0000
  // 0x0011bbfc: nop
  // 0x0011bc00: bgtz $a1, -> 0x0011bc3c // if >0
  // 0x0011bc04: unknown op=0x00 raw=0x000535c3
  // 0x0011bc08: lui $v0, 0x7fff
  // 0x0011bc0c: ori $v0, $v0, 0xffff
  // 0x0011bc10: unknown op=0x00 raw=0x00a21024
  // 0x0011bc14: beq $v0, $zero, -> 0x0011bc34
}

// Tenchu Wrath of Heaven PS2 - FUN_00151650 size 64
int FUN_00151650(){
  // 0x00151650: addiu $sp, $sp, -32
  // 0x00151654: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00151658: VU/COP2 0x7fb00000
  // 0x0015165c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00151660: jal 0x00151610
  // 0x00151664: nop
  // 0x00151668: andi $v0, $v0, 0xffff
  // 0x0015166c: unknown op=0x00 raw=0x02021018
  // 0x00151670: unknown op=0x00 raw=0x00021403
  // 0x00151674: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
  // 0x00151678: lq $s0, 0($sp) // PS2 128-bit
  // 0x0015167c: addiu $sp, $sp, 32
  // 0x00151680: jr $ra
  // 0x00151684: nop
  // 0x00151688: nop
  // 0x0015168c: nop
}

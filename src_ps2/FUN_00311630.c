// Tenchu Wrath of Heaven PS2 - FUN_00311630 size 64
int FUN_00311630(){
  // 0x00311630: addiu $sp, $sp, -48
  // 0x00311634: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00311638: VU/COP2 0x7fb10010
  // 0x0031163c: VU/COP2 0x7fb00000
  // 0x00311640: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00311644: unknown op=0x21 raw=0x848522a4
  // 0x00311648: addiu $v1, $zero, 2
  // 0x0031164c: beq $a1, $v1, -> 0x00311718
  // 0x00311650: nop
  // 0x00311654: addiu $v1, $zero, 1
  // 0x00311658: beq $a1, $v1, -> 0x003116c0
  // 0x0031165c: nop
  // 0x00311660: beq $a1, $zero, -> 0x00311670
  // 0x00311664: nop
  // 0x00311668: beq $zero, $zero, -> 0x00311720
  // 0x0031166c: nop
}

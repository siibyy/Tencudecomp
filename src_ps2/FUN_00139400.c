// Tenchu Wrath of Heaven PS2 - FUN_00139400 size 64
int FUN_00139400(){
  // 0x00139400: addiu $sp, $sp, -48
  // 0x00139404: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x00139408: VU/COP2 0x7fb10010
  // 0x0013940c: VU/COP2 0x7fb00000
  // 0x00139410: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x00139414: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x00139418: addiu $a0, $zero, 100
  // 0x0013941c: jal 0x00151650
  // 0x00139420: nop
  // 0x00139424: unknown op=0x0a raw=0x2841003d
  // 0x00139428: bne $at, $zero, -> 0x00139440
  // 0x0013942c: nop
  // 0x00139430: addiu $v0, $zero, 10
  // 0x00139434: unknown op=0x29 raw=0xa62202f6
  // 0x00139438: beq $zero, $zero, -> 0x00139448
  // 0x0013943c: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_0020DCE0 size 64
int FUN_0020DCE0(){
  // 0x0020dce0: addiu $sp, $sp, -16
  // 0x0020dce4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0020dce8: andi $v1, $a1, 0xffff
  // 0x0020dcec: unknown op=0x0b raw=0x2c61000a
  // 0x0020dcf0: beq $at, $zero, -> 0x0020ddc4
  // 0x0020dcf4: nop
  // 0x0020dcf8: lui $a1, 0x0047
  // 0x0020dcfc: addiu $a1, $a1, -224
  // 0x0020dd00: sll $v1, $v1, 2
  // 0x0020dd04: addu $v1, $v1, $a1
  // 0x0020dd08: lw $v1, 0($v1)
  // 0x0020dd0c: jr $v1
  // 0x0020dd10: nop
  // 0x0020dd14: daddu $a1, $a2, $zero // 64-bit PS2
  // 0x0020dd18: jal 0x0020e140
  // 0x0020dd1c: nop
}

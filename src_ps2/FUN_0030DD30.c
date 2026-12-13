// Tenchu Wrath of Heaven PS2 - FUN_0030DD30 size 64
int FUN_0030DD30(){
  // 0x0030dd30: addiu $sp, $sp, -32
  // 0x0030dd34: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0030dd38: VU/COP2 0x7fb00000
  // 0x0030dd3c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0030dd40: lw $v0, -28456($gp)
  // 0x0030dd44: andi $v0, $v0, 0x0002
  // 0x0030dd48: beq $v0, $zero, -> 0x0030dd60
  // 0x0030dd4c: nop
  // 0x0030dd50: jal 0x002e3880
  // 0x0030dd54: nop
  // 0x0030dd58: beq $zero, $zero, -> 0x0030dedc
  // 0x0030dd5c: nop
  // 0x0030dd60: addiu $a0, $zero, 29
  // 0x0030dd64: jal 0x0023f7d0
  // 0x0030dd68: nop
  // 0x0030dd6c: lw $a0, -27872($gp)
}

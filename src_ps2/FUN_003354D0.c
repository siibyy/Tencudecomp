// Tenchu Wrath of Heaven PS2 - FUN_003354D0 size 64
int FUN_003354D0(){
  // 0x003354d0: addiu $sp, $sp, -48
  // 0x003354d4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003354d8: VU/COP2 0x7fb10010
  // 0x003354dc: VU/COP2 0x7fb00000
  // 0x003354e0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003354e4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x003354e8: lw $a0, -28464($gp)
  // 0x003354ec: jal 0x002b5e30
  // 0x003354f0: nop
  // 0x003354f4: sw $v0, -28464($gp)
  // 0x003354f8: lw $a0, -28464($gp)
  // 0x003354fc: addiu $a1, $zero, 1
  // 0x00335500: daddu $a2, $zero, $zero // 64-bit PS2
  // 0x00335504: jal 0x002b7550
  // 0x00335508: nop
  // 0x0033550c: sw $v0, -28464($gp)
}

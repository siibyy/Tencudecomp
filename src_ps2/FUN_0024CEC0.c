// Tenchu Wrath of Heaven PS2 - FUN_0024CEC0 size 64
int FUN_0024CEC0(){
  // 0x0024cec0: lui $at, 0x0183
  // 0x0024cec4: sw $zero, 1852($at)
  // 0x0024cec8: jr $ra
  // 0x0024cecc: nop
  // 0x0024ced0: addiu $sp, $sp, -32
  // 0x0024ced4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0024ced8: VU/COP2 0x7fb00000
  // 0x0024cedc: daddu $s0, $zero, $zero // 64-bit PS2
  // 0x0024cee0: beq $zero, $zero, -> 0x0024cf08
  // 0x0024cee4: nop
  // 0x0024cee8: sll $v1, $s0, 2
  // 0x0024ceec: lui $v0, 0x0183
  // 0x0024cef0: addiu $v0, $v0, 1856
  // 0x0024cef4: addu $v0, $v0, $v1
  // 0x0024cef8: lw $a0, 0($v0)
  // 0x0024cefc: jal 0x002e5390
}

// Tenchu Wrath of Heaven PS2 - FUN_0032CEC0 size 64
int FUN_0032CEC0(){
  // 0x0032cec0: addiu $sp, $sp, -256
  // 0x0032cec4: sd $ra, 64($sp) // PS2 64-bit Store Doubleword
  // 0x0032cec8: VU/COP2 0x7fb30030
  // 0x0032cecc: VU/COP2 0x7fb20020
  // 0x0032ced0: VU/COP2 0x7fb10010
  // 0x0032ced4: VU/COP2 0x7fb00000
  // 0x0032ced8: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x0032cedc: daddu $s3, $a1, $zero // 64-bit PS2
  // 0x0032cee0: daddu $s2, $a2, $zero // 64-bit PS2
  // 0x0032cee4: addiu $s0, $zero, 4
  // 0x0032cee8: bne $s2, $zero, -> 0x0032cf08
  // 0x0032ceec: nop
  // 0x0032cef0: lw $a0, -28576($gp)
  // 0x0032cef4: addiu $a1, $v0, 48
  // 0x0032cef8: jal 0x00151ea0
  // 0x0032cefc: nop
}

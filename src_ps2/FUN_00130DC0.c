// Tenchu Wrath of Heaven PS2 - FUN_00130DC0 size 64
int FUN_00130DC0(){
  // 0x00130dc0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00130dc4: beq $zero, $zero, -> 0x00130df0
  // 0x00130dc8: nop
  // 0x00130dcc: sll $a0, $v0, 3
  // 0x00130dd0: lui $v1, 0x0050
  // 0x00130dd4: addiu $v1, $v1, -208
  // 0x00130dd8: addu $v1, $v1, $a0
  // 0x00130ddc: unknown op=0x24 raw=0x90630000
  // 0x00130de0: andi $v1, $v1, 0x0080
  // 0x00130de4: beq $v1, $zero, -> 0x00130dfc
  // 0x00130de8: nop
  // 0x00130dec: addiu $v0, $v0, 1
  // 0x00130df0: unknown op=0x0a raw=0x28430010
  // 0x00130df4: bne $v1, $zero, -> 0x00130dcc
  // 0x00130df8: nop
  // 0x00130dfc: nop
}

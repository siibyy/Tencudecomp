// Tenchu Wrath of Heaven PS2 - FUN_002CDEA0 size 64
int FUN_002CDEA0(){
  // 0x002cdea0: unknown op=0x21 raw=0x87829004
  // 0x002cdea4: unknown op=0x0b raw=0x2c41001b
  // 0x002cdea8: beq $at, $zero, -> 0x002cdecc
  // 0x002cdeac: nop
  // 0x002cdeb0: lui $v1, 0x0047
  // 0x002cdeb4: addiu $v1, $v1, 9632
  // 0x002cdeb8: sll $v0, $v0, 2
  // 0x002cdebc: addu $v0, $v0, $v1
  // 0x002cdec0: lw $v0, 0($v0)
  // 0x002cdec4: jr $v0
  // 0x002cdec8: nop
  // 0x002cdecc: addiu $v0, $zero, 2
  // 0x002cded0: beq $zero, $zero, -> 0x002cdf90
  // 0x002cded4: nop
  // 0x002cded8: addiu $v0, $zero, 3
  // 0x002cdedc: beq $zero, $zero, -> 0x002cdf90
}

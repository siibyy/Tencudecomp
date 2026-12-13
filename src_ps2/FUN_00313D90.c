// Tenchu Wrath of Heaven PS2 - FUN_00313D90 size 64
int FUN_00313D90(){
  // 0x00313d90: addiu $sp, $sp, -48
  // 0x00313d94: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00313d98: VU/COP2 0x7fb00000
  // 0x00313d9c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00313da0: unknown op=0x21 raw=0x848200ba
  // 0x00313da4: unknown op=0x0b raw=0x2c410007
  // 0x00313da8: beq $at, $zero, -> 0x003140c0
  // 0x00313dac: nop
  // 0x00313db0: lui $v1, 0x0047
  // 0x00313db4: addiu $v1, $v1, 27792
  // 0x00313db8: sll $v0, $v0, 2
  // 0x00313dbc: addu $v0, $v0, $v1
  // 0x00313dc0: lw $v0, 0($v0)
  // 0x00313dc4: jr $v0
  // 0x00313dc8: nop
  // 0x00313dcc: lw $v1, 172($s0)
}

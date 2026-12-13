// Tenchu Wrath of Heaven PS2 - FUN_00115BA0 size 64
int FUN_00115BA0(){
  // 0x00115ba0: unknown op=0x10 raw=0x40036000
  // 0x00115ba4: lui $v0, 0x0001
  // 0x00115ba8: unknown op=0x00 raw=0x00621824
  // 0x00115bac: beq $v1, $zero, -> 0x00115bdc
  // 0x00115bb0: unknown op=0x00 raw=0x0003202b
  // 0x00115bb4: nop
  // 0x00115bb8: unknown op=0x10 raw=0x42000039
  // 0x00115bbc: unknown op=0x00 raw=0x0000040f
  // 0x00115bc0: unknown op=0x10 raw=0x40026000
  // 0x00115bc4: lui $v1, 0x0001
  // 0x00115bc8: unknown op=0x00 raw=0x00431024
  // 0x00115bcc: bne $v0, $zero, -> 0x00115bb8
  // 0x00115bd0: nop
  // 0x00115bd4: jr $ra
  // 0x00115bd8: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00115bdc: daddu $a0, $zero, $zero // 64-bit PS2
}

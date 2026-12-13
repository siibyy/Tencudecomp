// Tenchu Wrath of Heaven PS2 - FUN_00115BA0 size 64
int FUN_00115BA0(){
  // 0x00115ba0: COP0 0x40036000 // TLB/MMU PS2
  // 0x00115ba4: lui $v0, 0x0001
  // 0x00115ba8: and $v1, $v1, $v0
  // 0x00115bac: beq $v1, $zero, -> 0x00115bdc
  // 0x00115bb0: sltu $a0, $zero, $v1
  // 0x00115bb4: nop
  // 0x00115bb8: COP0 0x42000039 // TLB/MMU PS2
  // 0x00115bbc: sync // sinkron PS2
  // 0x00115bc0: COP0 0x40026000 // TLB/MMU PS2
  // 0x00115bc4: lui $v1, 0x0001
  // 0x00115bc8: and $v0, $v0, $v1
  // 0x00115bcc: bne $v0, $zero, -> 0x00115bb8
  // 0x00115bd0: nop
  // 0x00115bd4: jr $ra
  // 0x00115bd8: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x00115bdc: daddu $a0, $zero, $zero // 64-bit PS2
}

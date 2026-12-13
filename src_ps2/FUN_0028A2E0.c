// Tenchu Wrath of Heaven PS2 - FUN_0028A2E0 size 64
int FUN_0028A2E0(){
  // 0x0028a2e0: unknown op=0x21 raw=0x87829004
  // 0x0028a2e4: addi $v0, $v0, -10
  // 0x0028a2e8: unknown op=0x0b raw=0x2c410006
  // 0x0028a2ec: beq $at, $zero, -> 0x0028a31c
  // 0x0028a2f0: nop
  // 0x0028a2f4: lui $v1, 0x0047
  // 0x0028a2f8: addiu $v1, $v1, 5424
  // 0x0028a2fc: sll $v0, $v0, 2
  // 0x0028a300: addu $v0, $v0, $v1
  // 0x0028a304: lw $v0, 0($v0)
  // 0x0028a308: jr $v0
  // 0x0028a30c: nop
  // 0x0028a310: addiu $v0, $zero, 1
  // 0x0028a314: beq $zero, $zero, -> 0x0028a320
  // 0x0028a318: nop
  // 0x0028a31c: daddu $v0, $zero, $zero // 64-bit PS2
}

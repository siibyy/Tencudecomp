// Tenchu Wrath of Heaven PS2 - FUN_0021F700 size 64
int FUN_0021F700(){
  // 0x0021f700: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0021f704: lw $v0, 1228($a0)
  // 0x0021f708: srl $v0, $v0, 6
  // 0x0021f70c: andi $v0, $v0, 0x0007
  // 0x0021f710: beq $v0, $zero, -> 0x0021f820
  // 0x0021f714: nop
  // 0x0021f718: unknown op=0x0b raw=0x2c410008
  // 0x0021f71c: beq $at, $zero, -> 0x0021f7fc
  // 0x0021f720: nop
  // 0x0021f724: lui $v1, 0x0047
  // 0x0021f728: addiu $v1, $v1, 640
  // 0x0021f72c: sll $v0, $v0, 2
  // 0x0021f730: addu $v0, $v0, $v1
  // 0x0021f734: lw $v0, 0($v0)
  // 0x0021f738: jr $v0
  // 0x0021f73c: nop
}

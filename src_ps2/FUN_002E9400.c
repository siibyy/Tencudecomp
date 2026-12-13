// Tenchu Wrath of Heaven PS2 - FUN_002E9400 size 64
int FUN_002E9400(){
  // 0x002e9400: lw $a3, 212($a0)
  // 0x002e9404: lui $v1, 0xffcf
  // 0x002e9408: ori $v1, $v1, 0xffff
  // 0x002e940c: unknown op=0x00 raw=0x00e33824
  // 0x002e9410: bne $a1, $zero, -> 0x002e9420
  // 0x002e9414: nop
  // 0x002e9418: lui $v1, 0x0010
  // 0x002e941c: or $a3, $a3, $v1
  // 0x002e9420: beq $a2, $zero, -> 0x002e9430
  // 0x002e9424: nop
  // 0x002e9428: lui $v1, 0x0020
  // 0x002e942c: or $a3, $a3, $v1
  // 0x002e9430: sw $a3, 212($a0)
  // 0x002e9434: jr $ra
  // 0x002e9438: nop
  // 0x002e943c: nop
}

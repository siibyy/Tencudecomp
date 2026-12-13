// Tenchu Wrath of Heaven PS2 - FUN_002E8C40 size 64
int FUN_002E8C40(){
  // 0x002e8c40: beq $a0, $zero, -> 0x002e8cac
  // 0x002e8c44: nop
  // 0x002e8c48: unknown op=0x25 raw=0x948500a4
  // 0x002e8c4c: addiu $v1, $zero, 16
  // 0x002e8c50: beq $a1, $v1, -> 0x002e8cac
  // 0x002e8c54: nop
  // 0x002e8c58: lw $v1, 232($a0)
  // 0x002e8c5c: beq $v1, $zero, -> 0x002e8cac
  // 0x002e8c60: nop
  // 0x002e8c64: addiu $a2, $zero, 7
  // 0x002e8c68: sd $a2, 40($v1) // PS2 64-bit Store Doubleword
  // 0x002e8c6c: lui $v1, 0x8000
  // 0x002e8c70: ori $v1, $v1, 0x1e06
  // 0x002e8c74: unknown op=0x00 raw=0x0003283c
  // 0x002e8c78: lui $v1, 0x2001
  // 0x002e8c7c: ori $v1, $v1, 0x1e00
}

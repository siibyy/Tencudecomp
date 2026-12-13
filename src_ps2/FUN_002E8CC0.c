// Tenchu Wrath of Heaven PS2 - FUN_002E8CC0 size 64
int FUN_002E8CC0(){
  // 0x002e8cc0: beq $a0, $zero, -> 0x002e8cfc
  // 0x002e8cc4: nop
  // 0x002e8cc8: lw $a1, 56($a0)
  // 0x002e8ccc: beq $a1, $zero, -> 0x002e8cfc
  // 0x002e8cd0: nop
  // 0x002e8cd4: addiu $v1, $zero, 7
  // 0x002e8cd8: sd $v1, 40($a1) // PS2 64-bit Store Doubleword
  // 0x002e8cdc: lui $v1, 0x8000
  // 0x002e8ce0: ori $v1, $v1, 0x1e06
  // 0x002e8ce4: unknown op=0x00 raw=0x0003283c
  // 0x002e8ce8: lui $v1, 0x2001
  // 0x002e8cec: ori $v1, $v1, 0x1e00
  // 0x002e8cf0: or $a1, $v1, $a1
  // 0x002e8cf4: lw $v1, 56($a0)
  // 0x002e8cf8: sd $a1, 32($v1) // PS2 64-bit Store Doubleword
  // 0x002e8cfc: jr $ra
}

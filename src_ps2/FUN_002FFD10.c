// Tenchu Wrath of Heaven PS2 - FUN_002FFD10 size 64
int FUN_002FFD10(){
  // 0x002ffd10: addiu $sp, $sp, -16
  // 0x002ffd14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ffd18: lw $v1, -28344($gp)
  // 0x002ffd1c: lui $v0, 0xfe06
  // 0x002ffd20: ori $v0, $v0, 0x13ff
  // 0x002ffd24: unknown op=0x00 raw=0x00621024
  // 0x002ffd28: sw $v0, -28344($gp)
  // 0x002ffd2c: lui $v0, 0xc422
  // 0x002ffd30: ori $v0, $v0, 0x8000
  // 0x002ffd34: unknown op=0x11 raw=0x44826000
  // 0x002ffd38: addiu $a0, $zero, 70
  // 0x002ffd3c: addiu $a1, $zero, -1
  // 0x002ffd40: addiu $a2, $zero, 1024
  // 0x002ffd44: jal 0x002ffc60
  // 0x002ffd48: nop
  // 0x002ffd4c: bne $v0, $zero, -> 0x002ffe00
}

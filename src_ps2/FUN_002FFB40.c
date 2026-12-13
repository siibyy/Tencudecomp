// Tenchu Wrath of Heaven PS2 - FUN_002FFB40 size 64
int FUN_002FFB40(){
  // 0x002ffb40: addiu $sp, $sp, -16
  // 0x002ffb44: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ffb48: addiu $v1, $zero, 48
  // 0x002ffb4c: lw $v0, -27988($gp)
  // 0x002ffb50: lw $v0, 60($v0)
  // 0x002ffb54: sw $v1, 760($v0)
  // 0x002ffb58: lui $at, 0x0050
  // 0x002ffb5c: unknown op=0x25 raw=0x94220ef8
  // 0x002ffb60: sll $v1, $v0, 4
  // 0x002ffb64: lui $v0, 0x0044
  // 0x002ffb68: addiu $v0, $v0, 28048
  // 0x002ffb6c: addu $v0, $v0, $v1
  // 0x002ffb70: unknown op=0x31 raw=0xc4400000
  // 0x002ffb74: lw $v0, -27988($gp)
  // 0x002ffb78: lw $v0, 60($v0)
  // 0x002ffb7c: unknown op=0x39 raw=0xe4400250
}

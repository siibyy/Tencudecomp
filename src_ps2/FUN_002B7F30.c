// Tenchu Wrath of Heaven PS2 - FUN_002B7F30 size 64
int FUN_002B7F30(){
  // 0x002b7f30: addiu $sp, $sp, -352
  // 0x002b7f34: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002b7f38: lw $v0, -28608($gp)
  // 0x002b7f3c: addiu $v0, $v0, 112
  // 0x002b7f40: unknown op=0x36 raw=0xd8440000
  // 0x002b7f44: unknown op=0x36 raw=0xd8450010
  // 0x002b7f48: unknown op=0x36 raw=0xd8460020
  // 0x002b7f4c: unknown op=0x36 raw=0xd8470030
  // 0x002b7f50: beq $a3, $zero, -> 0x002b7f64
  // 0x002b7f54: nop
  // 0x002b7f58: addiu $v0, $zero, 64
  // 0x002b7f5c: beq $zero, $zero, -> 0x002b7f68
  // 0x002b7f60: nop
  // 0x002b7f64: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002b7f68: sw $v0, 344($sp)
  // 0x002b7f6c: sw $a2, 336($sp)
}

// Tenchu Wrath of Heaven PS2 - FUN_002B6CB0 size 64
int FUN_002B6CB0(){
  // 0x002b6cb0: lw $v0, -27972($gp)
  // 0x002b6cb4: sll $v0, $v0, 3
  // 0x002b6cb8: unknown op=0x00 raw=0x00823023
  // 0x002b6cbc: addiu $v1, $a1, 16 // 64-bit
  // 0x002b6cc0: lui $v0, 0x3f80
  // 0x002b6cc4: unknown op=0x00 raw=0x0002103c
  // 0x002b6cc8: or $v0, $v1, $v0
  // 0x002b6ccc: sd $v0, 0($a2) // PS2 64-bit Store Doubleword
  // 0x002b6cd0: addiu $v0, $a1, 24 // 64-bit
  // 0x002b6cd4: sd $v0, 8($a2) // PS2 64-bit Store Doubleword
  // 0x002b6cd8: lw $v0, 8($a1)
  // 0x002b6cdc: unknown op=0x00 raw=0x0002183c
  // 0x002b6ce0: lw $v0, 4($a1)
  // 0x002b6ce4: unknown op=0x00 raw=0x00021438
  // 0x002b6ce8: or $v1, $v1, $v0
  // 0x002b6cec: lw $v0, 0($a1)
}

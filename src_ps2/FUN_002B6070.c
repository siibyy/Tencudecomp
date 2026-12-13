// Tenchu Wrath of Heaven PS2 - FUN_002B6070 size 64
int FUN_002B6070(){
  // 0x002b6070: addiu $v1, $a1, 32 // 64-bit
  // 0x002b6074: lui $v0, 0x3f80
  // 0x002b6078: unknown op=0x00 raw=0x0002303c
  // 0x002b607c: or $v0, $v1, $a2
  // 0x002b6080: sd $v0, 0($a0) // PS2 64-bit Store Doubleword
  // 0x002b6084: addiu $v0, $a1, 36 // 64-bit
  // 0x002b6088: or $v0, $v0, $a2
  // 0x002b608c: sd $v0, 16($a0) // PS2 64-bit Store Doubleword
  // 0x002b6090: lw $v0, 8($a1)
  // 0x002b6094: unknown op=0x00 raw=0x0002183c
  // 0x002b6098: lw $v0, 4($a1)
  // 0x002b609c: unknown op=0x00 raw=0x00021438
  // 0x002b60a0: or $v1, $v1, $v0
  // 0x002b60a4: lw $v0, 0($a1)
  // 0x002b60a8: or $v0, $v0, $v1
  // 0x002b60ac: sd $v0, 8($a0) // PS2 64-bit Store Doubleword
}

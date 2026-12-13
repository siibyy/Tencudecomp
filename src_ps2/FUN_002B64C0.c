// Tenchu Wrath of Heaven PS2 - FUN_002B64C0 size 64
int FUN_002B64C0(){
  // 0x002b64c0: daddu $v0, $a0, $zero // 64-bit PS2
  // 0x002b64c4: lw $v1, -27972($gp)
  // 0x002b64c8: sll $v1, $v1, 3
  // 0x002b64cc: unknown op=0x00 raw=0x00431023
  // 0x002b64d0: addiu $a2, $a1, 40 // 64-bit
  // 0x002b64d4: lui $v1, 0x3f80
  // 0x002b64d8: unknown op=0x00 raw=0x0003183c
  // 0x002b64dc: or $v1, $a2, $v1
  // 0x002b64e0: sd $v1, 0($v0) // PS2 64-bit Store Doubleword
  // 0x002b64e4: addiu $v1, $a1, 32 // 64-bit
  // 0x002b64e8: sd $v1, 8($v0) // PS2 64-bit Store Doubleword
  // 0x002b64ec: addiu $v1, $a1, 36 // 64-bit
  // 0x002b64f0: sd $v1, 24($v0) // PS2 64-bit Store Doubleword
  // 0x002b64f4: lw $v1, 8($a1)
  // 0x002b64f8: unknown op=0x00 raw=0x0003303c
  // 0x002b64fc: lw $v1, 4($a1)
}

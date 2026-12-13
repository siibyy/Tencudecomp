// Tenchu Wrath of Heaven PS2 - FUN_002B6300 size 64
int FUN_002B6300(){
  // 0x002b6300: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x002b6304: lw $v0, -27972($gp)
  // 0x002b6308: sll $v0, $v0, 3
  // 0x002b630c: unknown op=0x00 raw=0x00c23023
  // 0x002b6310: addiu $v1, $a1, 32 // 64-bit
  // 0x002b6314: lui $v0, 0x3f80
  // 0x002b6318: unknown op=0x00 raw=0x0002103c
  // 0x002b631c: or $v0, $v1, $v0
  // 0x002b6320: sd $v0, 0($a2) // PS2 64-bit Store Doubleword
  // 0x002b6324: lw $v0, 8($a1)
  // 0x002b6328: unknown op=0x00 raw=0x0002183c
  // 0x002b632c: lw $v0, 4($a1)
  // 0x002b6330: unknown op=0x00 raw=0x00021438
  // 0x002b6334: or $v1, $v1, $v0
  // 0x002b6338: lw $v0, 0($a1)
  // 0x002b633c: or $v0, $v0, $v1
}

// Tenchu Wrath of Heaven PS2 - FUN_002B6300 size 64
int FUN_002B6300(){
  // 0x002b6300: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x002b6304: lw $v0, -27972($gp)
  // 0x002b6308: sll $v0, $v0, 3
  // 0x002b630c: subu $a2, $a2, $v0
  // 0x002b6310: addiu $v1, $a1, 32 // 64-bit
  // 0x002b6314: lui $v0, 0x3f80

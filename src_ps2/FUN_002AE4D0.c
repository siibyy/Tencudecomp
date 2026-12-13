// Tenchu Wrath of Heaven PS2 - FUN_002AE4D0 size 64
int FUN_002AE4D0(){
  // 0x002ae4d0: addiu $sp, $sp, -16
  // 0x002ae4d4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002ae4d8: lui $a0, 0x0164
  // 0x002ae4dc: addiu $a0, $a0, -23552
  // 0x002ae4e0: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002ae4e4: addiu $a2, $zero, 2
  // 0x002ae4e8: jal 0x00121cd8
  // 0x002ae4ec: nop
  // 0x002ae4f0: lui $a0, 0x0164
  // 0x002ae4f4: addiu $a0, $a0, -23550
  // 0x002ae4f8: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x002ae4fc: addiu $a2, $zero, 2
  // 0x002ae500: jal 0x00121cd8
  // 0x002ae504: nop
  // 0x002ae508: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002ae50c: addiu $sp, $sp, 16
}

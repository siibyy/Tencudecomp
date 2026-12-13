// Tenchu Wrath of Heaven PS2 - FUN_00127708 size 64
int FUN_00127708(){
  // 0x00127708: addiu $sp, $sp, -144
  // 0x0012770c: sd $a0, 96($sp) // PS2 64-bit Store Doubleword
  // 0x00127710: sd $a1, 104($sp) // PS2 64-bit Store Doubleword
  // 0x00127714: addiu $a0, $sp, 96
  // 0x00127718: sd $s0, 112($sp) // PS2 64-bit Store Doubleword
  // 0x0012771c: sd $ra, 128($sp) // PS2 64-bit Store Doubleword
  // 0x00127720: jal 0x00127428
  // 0x00127724: daddu $a1, $sp, $zero // 64-bit PS2
  // 0x00127728: addiu $s0, $sp, 32
  // 0x0012772c: addiu $a0, $sp, 104
  // 0x00127730: jal 0x00127428
  // 0x00127734: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x00127738: daddu $a1, $s0, $zero // 64-bit PS2
  // 0x0012773c: addiu $a2, $sp, 64
  // 0x00127740: jal 0x001274c8
  // 0x00127744: daddu $a0, $sp, $zero // 64-bit PS2
}

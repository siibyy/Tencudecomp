// Tenchu Wrath of Heaven PS2 - FUN_002A5210 size 64
int FUN_002A5210(){
  // 0x002a5210: addiu $sp, $sp, -16
  // 0x002a5214: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002a5218: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002a521c: beq $a0, $zero, -> 0x002a5234
  // 0x002a5220: nop
  // 0x002a5224: unknown op=0x24 raw=0x90840388
  // 0x002a5228: jal 0x002a51e0
  // 0x002a522c: nop
  // 0x002a5230: andi $v0, $v0, 0x00ff
  // 0x002a5234: ld $ra, 0($sp) // PS2 64-bit Load Doubleword
  // 0x002a5238: addiu $sp, $sp, 16
  // 0x002a523c: jr $ra
  // 0x002a5240: nop
  // 0x002a5244: nop
  // 0x002a5248: nop
  // 0x002a524c: nop
}

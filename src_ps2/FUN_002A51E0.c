// Tenchu Wrath of Heaven PS2 - FUN_002A51E0 size 64
int FUN_002A51E0(){
  // 0x002a51e0: unknown op=0x21 raw=0x87829004
  // 0x002a51e4: sll $v1, $v0, 2
  // 0x002a51e8: lui $v0, 0x003b
  // 0x002a51ec: addiu $v0, $v0, -1712
  // 0x002a51f0: addu $v0, $v0, $v1
  // 0x002a51f4: lw $v1, 0($v0)
  // 0x002a51f8: andi $v0, $a0, 0x00ff
  // 0x002a51fc: addu $v0, $v1, $v0
  // 0x002a5200: unknown op=0x24 raw=0x90420000
  // 0x002a5204: jr $ra
  // 0x002a5208: nop
  // 0x002a520c: nop
  // 0x002a5210: addiu $sp, $sp, -16
  // 0x002a5214: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002a5218: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x002a521c: beq $a0, $zero, -> 0x002a5234
}

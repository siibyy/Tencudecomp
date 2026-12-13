// Tenchu Wrath of Heaven PS2 - FUN_002A5250 size 64
int FUN_002A5250(){
  // 0x002a5250: addiu $sp, $sp, -32
  // 0x002a5254: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x002a5258: VU/COP2 0x7fb00000
  // 0x002a525c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x002a5260: jal 0x002a5210
  // 0x002a5264: nop
  // 0x002a5268: andi $v1, $v0, 0x00ff
  // 0x002a526c: unknown op=0x0a raw=0x2863000d
  // 0x002a5270: bne $v1, $zero, -> 0x002a5284
  // 0x002a5274: nop
  // 0x002a5278: unknown op=0x29 raw=0xa6000386
  // 0x002a527c: beq $zero, $zero, -> 0x002a528c
  // 0x002a5280: nop
  // 0x002a5284: addiu $v1, $zero, 3
  // 0x002a5288: unknown op=0x29 raw=0xa6030386
  // 0x002a528c: ld $ra, 16($sp) // PS2 64-bit Load Doubleword
}

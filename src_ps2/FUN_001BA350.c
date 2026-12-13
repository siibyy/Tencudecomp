// Tenchu Wrath of Heaven PS2 - FUN_001BA350 size 64
int FUN_001BA350(){
  // 0x001ba350: addiu $sp, $sp, -32
  // 0x001ba354: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001ba358: VU/COP2 0x7fb00000
  // 0x001ba35c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001ba360: lui $a0, 0x001c
  // 0x001ba364: addiu $a0, $a0, -23600
  // 0x001ba368: addiu $a1, $zero, 55
  // 0x001ba36c: addiu $a2, $zero, 736
  // 0x001ba370: lui $a3, 0x0047
  // 0x001ba374: addiu $a3, $a3, -2408
  // 0x001ba378: jal 0x002e37c0
  // 0x001ba37c: nop
  // 0x001ba380: beq $v0, $zero, -> 0x001ba3ac
  // 0x001ba384: nop
  // 0x001ba388: lui $v1, 0x001c
  // 0x001ba38c: addiu $v1, $v1, -22736
}

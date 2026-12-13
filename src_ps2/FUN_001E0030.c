// Tenchu Wrath of Heaven PS2 - FUN_001E0030 size 64
int FUN_001E0030(){
  // 0x001e0030: addiu $sp, $sp, -48
  // 0x001e0034: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e0038: VU/COP2 0x7fb10010
  // 0x001e003c: VU/COP2 0x7fb00000
  // 0x001e0040: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e0044: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x001e0048: lui $a0, 0x001e
  // 0x001e004c: addiu $a0, $a0, 224
  // 0x001e0050: addiu $a1, $zero, 23000
  // 0x001e0054: addiu $a2, $zero, 224
  // 0x001e0058: lui $a3, 0x0047
  // 0x001e005c: addiu $a3, $a3, -1760
  // 0x001e0060: jal 0x002e37c0
  // 0x001e0064: nop
  // 0x001e0068: beq $v0, $zero, -> 0x001e00bc
  // 0x001e006c: nop
}

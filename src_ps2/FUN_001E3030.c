// Tenchu Wrath of Heaven PS2 - FUN_001E3030 size 64
int FUN_001E3030(){
  // 0x001e3030: addiu $sp, $sp, -48
  // 0x001e3034: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x001e3038: VU/COP2 0x7fb10010
  // 0x001e303c: VU/COP2 0x7fb00000
  // 0x001e3040: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x001e3044: lui $a0, 0x001e
  // 0x001e3048: addiu $a0, $a0, 12656
  // 0x001e304c: addiu $a1, $zero, 23000
  // 0x001e3050: addiu $a2, $zero, 3712
  // 0x001e3054: lui $a3, 0x0047
  // 0x001e3058: addiu $a3, $a3, -1728
  // 0x001e305c: jal 0x002e37c0
  // 0x001e3060: nop
  // 0x001e3064: daddu $s0, $v0, $zero // 64-bit PS2
  // 0x001e3068: beq $s0, $zero, -> 0x001e3130
  // 0x001e306c: nop
}

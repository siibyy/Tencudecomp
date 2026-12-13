// Tenchu Wrath of Heaven PS2 - FUN_00303030 size 64
int FUN_00303030(){
  // 0x00303030: nop
  // 0x00303034: nop
  // 0x00303038: nop
  // 0x0030303c: nop
  // 0x00303040: addiu $sp, $sp, -32
  // 0x00303044: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00303048: VU/COP2 0x7fb00000
  // 0x0030304c: lui $a0, 0x0030
  // 0x00303050: addiu $a0, $a0, 11872
  // 0x00303054: addiu $a1, $zero, 7000
  // 0x00303058: addiu $a2, $zero, 1248
  // 0x0030305c: lui $a3, 0x0047
  // 0x00303060: addiu $a3, $a3, 26984
  // 0x00303064: jal 0x002e37c0
  // 0x00303068: nop
  // 0x0030306c: daddu $s0, $v0, $zero // 64-bit PS2
}

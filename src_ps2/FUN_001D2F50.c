// Tenchu Wrath of Heaven PS2 - FUN_001D2F50 size 64
int FUN_001D2F50(){
  // 0x001d2f50: addiu $sp, $sp, -32
  // 0x001d2f54: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001d2f58: VU/COP2 0x7fb00000
  // 0x001d2f5c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001d2f60: lui $a0, 0x001d
  // 0x001d2f64: addiu $a0, $a0, 12288
  // 0x001d2f68: addiu $a1, $zero, 23000
  // 0x001d2f6c: addiu $a2, $zero, 1680
  // 0x001d2f70: lui $a3, 0x0047
  // 0x001d2f74: addiu $a3, $a3, -2024
  // 0x001d2f78: jal 0x002e37c0
  // 0x001d2f7c: nop
  // 0x001d2f80: beq $v0, $zero, -> 0x001d2fdc
  // 0x001d2f84: nop
  // 0x001d2f88: lui $v1, 0x001d
  // 0x001d2f8c: addiu $v1, $v1, 12352
}

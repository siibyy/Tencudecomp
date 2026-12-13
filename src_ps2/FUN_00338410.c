// Tenchu Wrath of Heaven PS2 - FUN_00338410 size 64
int FUN_00338410(){
  // 0x00338410: addiu $sp, $sp, -32
  // 0x00338414: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00338418: VU/COP2 0x7fb00000
  // 0x0033841c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x00338420: lui $a0, 0x0034
  // 0x00338424: addiu $a0, $a0, -31568
  // 0x00338428: addiu $a1, $zero, 23000
  // 0x0033842c: addiu $a2, $zero, 256
  // 0x00338430: lui $a3, 0x0047
  // 0x00338434: addiu $a3, $a3, 28624
  // 0x00338438: jal 0x002e37c0
  // 0x0033843c: nop
  // 0x00338440: beq $v0, $zero, -> 0x00338490
  // 0x00338444: nop
  // 0x00338448: lui $v1, 0x0034
  // 0x0033844c: addiu $v1, $v1, -31232
}

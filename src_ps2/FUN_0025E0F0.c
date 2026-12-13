// Tenchu Wrath of Heaven PS2 - FUN_0025E0F0 size 64
int FUN_0025E0F0(){
  // 0x0025e0f0: addiu $sp, $sp, -16
  // 0x0025e0f4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0025e0f8: lui $at, 0x0187
  // 0x0025e0fc: unknown op=0x21 raw=0x84258c62
  // 0x0025e100: unknown op=0x0a raw=0x28a10020
  // 0x0025e104: beq $at, $zero, -> 0x0025e120
  // 0x0025e108: nop
  // 0x0025e10c: lui $at, 0x0187
  // 0x0025e110: unknown op=0x21 raw=0x84238c60
  // 0x0025e114: unknown op=0x00 raw=0x00a3082a
  // 0x0025e118: beq $at, $zero, -> 0x0025e128
  // 0x0025e11c: nop
  // 0x0025e120: beq $zero, $zero, -> 0x0025e138
  // 0x0025e124: nop
  // 0x0025e128: lui $a0, 0x0187
  // 0x0025e12c: addiu $a0, $a0, -29584
}

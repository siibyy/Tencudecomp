// Tenchu Wrath of Heaven PS2 - FUN_001B6440 size 64
int FUN_001B6440(){
  // 0x001b6440: addiu $sp, $sp, -32
  // 0x001b6444: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x001b6448: VU/COP2 0x7fb00000
  // 0x001b644c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x001b6450: lui $a0, 0x001b
  // 0x001b6454: addiu $a0, $a0, 25776
  // 0x001b6458: addiu $a1, $zero, 23000
  // 0x001b645c: addiu $a2, $zero, 112
  // 0x001b6460: lui $a3, 0x0047
  // 0x001b6464: addiu $a3, $a3, -2552
  // 0x001b6468: jal 0x002e37c0
  // 0x001b646c: nop
  // 0x001b6470: beq $v0, $zero, -> 0x001b6498
  // 0x001b6474: nop
  // 0x001b6478: lui $v1, 0x001b
  // 0x001b647c: addiu $v1, $v1, 27104
}

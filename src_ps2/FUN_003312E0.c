// Tenchu Wrath of Heaven PS2 - FUN_003312E0 size 64
int FUN_003312E0(){
  // 0x003312e0: addiu $sp, $sp, -48
  // 0x003312e4: sd $ra, 32($sp) // PS2 64-bit Store Doubleword
  // 0x003312e8: VU/COP2 0x7fb10010
  // 0x003312ec: VU/COP2 0x7fb00000
  // 0x003312f0: daddu $s1, $a0, $zero // 64-bit PS2
  // 0x003312f4: daddu $s0, $a1, $zero // 64-bit PS2
  // 0x003312f8: lui $a0, 0x0033
  // 0x003312fc: addiu $a0, $a0, 7408
  // 0x00331300: addiu $a1, $zero, 23000
  // 0x00331304: addiu $a2, $zero, 496
  // 0x00331308: lui $a3, 0x0047
  // 0x0033130c: addiu $a3, $a3, 28544
  // 0x00331310: jal 0x002e37c0
  // 0x00331314: nop
  // 0x00331318: beq $v0, $zero, -> 0x0033136c
  // 0x0033131c: nop
}

// Tenchu Wrath of Heaven PS2 - FUN_0017D740 size 64
int FUN_0017D740(){
  // 0x0017d740: addiu $sp, $sp, -16
  // 0x0017d744: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0017d748: lui $a0, 0x0018
  // 0x0017d74c: addiu $a0, $a0, -10320
  // 0x0017d750: daddu $a1, $zero, $zero // 64-bit PS2
  // 0x0017d754: addiu $a2, $zero, 40
  // 0x0017d758: lui $a3, 0x0047
  // 0x0017d75c: addiu $a3, $a3, -3736
  // 0x0017d760: jal 0x002e37c0
  // 0x0017d764: nop
  // 0x0017d768: beq $v0, $zero, -> 0x0017d794
  // 0x0017d76c: nop
  // 0x0017d770: lui $at, 0x0050
  // 0x0017d774: unknown op=0x20 raw=0x80230e61
  // 0x0017d778: unknown op=0x28 raw=0xa0430020
  // 0x0017d77c: lui $at, 0x0050
}

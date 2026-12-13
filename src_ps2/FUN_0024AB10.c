// Tenchu Wrath of Heaven PS2 - FUN_0024AB10 size 64
int FUN_0024AB10(){
  // 0x0024ab10: addiu $sp, $sp, -16
  // 0x0024ab14: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024ab18: lui $at, 0x0187
  // 0x0024ab1c: unknown op=0x28 raw=0xa0208781
  // 0x0024ab20: addiu $v0, $zero, -1
  // 0x0024ab24: lui $at, 0x0187
  // 0x0024ab28: unknown op=0x28 raw=0xa0228782
  // 0x0024ab2c: lui $at, 0x0187
  // 0x0024ab30: unknown op=0x28 raw=0xa0208780
  // 0x0024ab34: lui $at, 0x0187
  // 0x0024ab38: unknown op=0x28 raw=0xa0208783
  // 0x0024ab3c: lui $at, 0x0187
  // 0x0024ab40: sw $zero, -30792($at)
  // 0x0024ab44: daddu $a0, $zero, $zero // 64-bit PS2
  // 0x0024ab48: beq $zero, $zero, -> 0x0024ab68
  // 0x0024ab4c: nop
}

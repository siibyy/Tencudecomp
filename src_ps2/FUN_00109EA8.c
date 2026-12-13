// Tenchu Wrath of Heaven PS2 - FUN_00109EA8 size 64
int FUN_00109EA8(){
  // 0x00109ea8: ld $v0, 0($a0) // PS2 64-bit Load Doubleword
  // 0x00109eac: addiu $v1, $zero, 64
  // 0x00109eb0: unknown op=0x00 raw=0x00651823
  // 0x00109eb4: unknown op=0x00 raw=0x00621016
  // 0x00109eb8: unknown op=0x00 raw=0x0002103c
  // 0x00109ebc: jr $ra
  // 0x00109ec0: unknown op=0x00 raw=0x0002103f
  // 0x00109ec4: nop
  // 0x00109ec8: daddu $a2, $a0, $zero // 64-bit PS2
  // 0x00109ecc: ld $v0, 0($a2) // PS2 64-bit Load Doubleword
  // 0x00109ed0: lw $v1, 16($a2)
  // 0x00109ed4: unknown op=0x00 raw=0x00a21014
  // 0x00109ed8: unknown op=0x00 raw=0x00651823
  // 0x00109edc: sd $v0, 0($a2) // PS2 64-bit Store Doubleword
  // 0x00109ee0: unknown op=0x0b raw=0x2c640039
  // 0x00109ee4: beq $a0, $zero, -> 0x00109f4c
}

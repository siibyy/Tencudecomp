// Tenchu Wrath of Heaven PS2 - FUN_0016D190 size 64
int FUN_0016D190(){
  // 0x0016d190: addiu $sp, $sp, -16
  // 0x0016d194: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0016d198: lw $a0, -31048($gp)
  // 0x0016d19c: jal 0x002a45b0
  // 0x0016d1a0: nop
  // 0x0016d1a4: unknown op=0x0b raw=0x2c410009
  // 0x0016d1a8: beq $at, $zero, -> 0x0016d280
  // 0x0016d1ac: nop
  // 0x0016d1b0: lui $v1, 0x0047
  // 0x0016d1b4: addiu $v1, $v1, -4256
  // 0x0016d1b8: sll $v0, $v0, 2
  // 0x0016d1bc: addu $v0, $v0, $v1
  // 0x0016d1c0: lw $v0, 0($v0)
  // 0x0016d1c4: jr $v0
  // 0x0016d1c8: nop
  // 0x0016d1cc: lui $at, 0x0050
}

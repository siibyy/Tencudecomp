// Tenchu Wrath of Heaven PS2 - FUN_0024FF60 size 64
int FUN_0024FF60(){
  // 0x0024ff60: addiu $sp, $sp, -16
  // 0x0024ff64: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x0024ff68: lui $at, 0x0176
  // 0x0024ff6c: unknown op=0x20 raw=0x8022d8f8
  // 0x0024ff70: addi $v0, $v0, -36
  // 0x0024ff74: unknown op=0x0b raw=0x2c410008
  // 0x0024ff78: beq $at, $zero, -> 0x002501e0
  // 0x0024ff7c: nop
  // 0x0024ff80: lui $v1, 0x0047
  // 0x0024ff84: addiu $v1, $v1, 2560
  // 0x0024ff88: sll $v0, $v0, 2
  // 0x0024ff8c: addu $v0, $v0, $v1
  // 0x0024ff90: lw $v0, 0($v0)
  // 0x0024ff94: jr $v0
  // 0x0024ff98: nop
  // 0x0024ff9c: lw $v1, -28756($gp)
}

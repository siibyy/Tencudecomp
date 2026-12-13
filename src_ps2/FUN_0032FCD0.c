// Tenchu Wrath of Heaven PS2 - FUN_0032FCD0 size 64
int FUN_0032FCD0(){
  // 0x0032fcd0: lw $v1, 376($a0)
  // 0x0032fcd4: lw $v0, -28772($gp)
  // 0x0032fcd8: bne $v1, $v0, -> 0x0032fcec
  // 0x0032fcdc: nop
  // 0x0032fce0: addiu $v0, $zero, 1
  // 0x0032fce4: beq $zero, $zero, -> 0x0032fcf0
  // 0x0032fce8: nop
  // 0x0032fcec: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0032fcf0: bne $v0, $zero, -> 0x0032fd04
  // 0x0032fcf4: nop
  // 0x0032fcf8: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0032fcfc: beq $zero, $zero, -> 0x0032fd6c
  // 0x0032fd00: nop
  // 0x0032fd04: lui $at, 0x0164
  // 0x0032fd08: unknown op=0x25 raw=0x9423a440
  // 0x0032fd0c: addiu $v0, $zero, 1
}

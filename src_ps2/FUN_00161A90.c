// Tenchu Wrath of Heaven PS2 - FUN_00161A90 size 64
int FUN_00161A90(){
  // 0x00161a90: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00161a94: lh $v1, 836($a0)
  // 0x00161a98: blez $v1, -> 0x00161acc // if <=0
  // 0x00161a9c: nop
  // 0x00161aa0: lw $v1, 816($a0)
  // 0x00161aa4: andi $v1, $v1, 0x0040
  // 0x00161aa8: beq $v1, $zero, -> 0x00161acc
  // 0x00161aac: nop
  // 0x00161ab0: addiu $v0, $zero, 3
  // 0x00161ab4: sb $v0, 1805($a0)
  // 0x00161ab8: lui $v0, 0x0022
  // 0x00161abc: addiu $v0, $v0, 11952
  // 0x00161ac0: sw $v0, 1764($a0)
  // 0x00161ac4: sw $v0, 1760($a0)
  // 0x00161ac8: addiu $v0, $zero, 1
  // 0x00161acc: jr $ra
}

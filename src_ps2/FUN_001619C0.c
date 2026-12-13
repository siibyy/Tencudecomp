// Tenchu Wrath of Heaven PS2 - FUN_001619C0 size 64
int FUN_001619C0(){
  // 0x001619c0: addiu $sp, $sp, -16
  // 0x001619c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x001619c8: lw $v0, 1192($a0)
  // 0x001619cc: andi $v0, $v0, 0x0003
  // 0x001619d0: beq $v0, $zero, -> 0x001619fc
  // 0x001619d4: nop
  // 0x001619d8: addiu $v0, $zero, 2
  // 0x001619dc: unknown op=0x28 raw=0xa082070d
  // 0x001619e0: lui $v0, 0x0022
  // 0x001619e4: addiu $v0, $v0, 11952
  // 0x001619e8: sw $v0, 1764($a0)
  // 0x001619ec: sw $v0, 1760($a0)
  // 0x001619f0: addiu $v0, $zero, 1
  // 0x001619f4: beq $zero, $zero, -> 0x00161a04
  // 0x001619f8: nop
  // 0x001619fc: jal 0x00161a90
}

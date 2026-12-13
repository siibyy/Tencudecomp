// Tenchu Wrath of Heaven PS2 - FUN_00275150 size 64
int FUN_00275150(){
  // 0x00275150: addiu $sp, $sp, -16
  // 0x00275154: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00275158: unknown op=0x21 raw=0x848202f2
  // 0x0027515c: beq $v0, $zero, -> 0x0027516c
  // 0x00275160: nop
  // 0x00275164: beq $zero, $zero, -> 0x00275228
  // 0x00275168: nop
  // 0x0027516c: sw $zero, 760($a0)
  // 0x00275170: addiu $v0, $zero, 134
  // 0x00275174: sw $v0, 1752($a0)
  // 0x00275178: lw $v0, 792($a0)
  // 0x0027517c: andi $v0, $v0, 0x0002
  // 0x00275180: beq $v0, $zero, -> 0x002751a8
  // 0x00275184: nop
  // 0x00275188: addiu $v0, $zero, 9
  // 0x0027518c: sw $v0, 1788($a0)
}

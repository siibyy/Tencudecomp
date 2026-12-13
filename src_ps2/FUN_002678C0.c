// Tenchu Wrath of Heaven PS2 - FUN_002678C0 size 64
int FUN_002678C0(){
  // 0x002678c0: addiu $sp, $sp, -16
  // 0x002678c4: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x002678c8: lw $v0, 4($a1)
  // 0x002678cc: addiu $v0, $v0, 2
  // 0x002678d0: unknown op=0x00 raw=0x0046082b
  // 0x002678d4: beq $at, $zero, -> 0x002678fc
  // 0x002678d8: nop
  // 0x002678dc: lw $v1, 80($a0)
  // 0x002678e0: lui $v0, 0x8000
  // 0x002678e4: or $v0, $v1, $v0
  // 0x002678e8: sw $v0, 80($a0)
  // 0x002678ec: jal 0x00267e50
  // 0x002678f0: nop
  // 0x002678f4: beq $zero, $zero, -> 0x00267990
  // 0x002678f8: nop
  // 0x002678fc: unknown op=0x0b raw=0x2cc10002
}

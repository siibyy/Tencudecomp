// Tenchu Wrath of Heaven PS2 - FUN_00355700 size 64
int FUN_00355700(){
  // 0x00355700: addiu $sp, $sp, -16
  // 0x00355704: sd $ra, 0($sp) // PS2 64-bit Store Doubleword
  // 0x00355708: lui $at, 0x0050
  // 0x0035570c: lw $v1, 3692($at)
  // 0x00355710: addiu $v0, $zero, 2
  // 0x00355714: bne $v1, $v0, -> 0x00355728
  // 0x00355718: nop
  // 0x0035571c: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x00355720: beq $zero, $zero, -> 0x00355858
  // 0x00355724: nop
  // 0x00355728: lui $at, 0x0176
  // 0x0035572c: unknown op=0x20 raw=0x8023d8f8
  // 0x00355730: addiu $v0, $zero, 43
  // 0x00355734: beq $v1, $v0, -> 0x0035581c
  // 0x00355738: nop
  // 0x0035573c: addiu $v0, $zero, 42
}

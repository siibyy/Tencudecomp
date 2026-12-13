// Tenchu Wrath of Heaven PS2 - FUN_0027F300 size 64
int FUN_0027F300(){
  // 0x0027f300: addiu $sp, $sp, -64
  // 0x0027f304: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0027f308: VU/COP2 0x7fb00000
  // 0x0027f30c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0027f310: sw $zero, 56($sp)
  // 0x0027f314: lw $v0, 792($a0)
  // 0x0027f318: andi $v0, $v0, 0x0004
  // 0x0027f31c: beq $v0, $zero, -> 0x0027f330
  // 0x0027f320: nop
  // 0x0027f324: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0027f328: beq $zero, $zero, -> 0x0027f4e4
  // 0x0027f32c: nop
  // 0x0027f330: lw $v1, 788($s0)
  // 0x0027f334: lui $v0, 0x0010
  // 0x0027f338: unknown op=0x00 raw=0x00621024
  // 0x0027f33c: bne $v0, $zero, -> 0x0027f350
}

// Tenchu Wrath of Heaven PS2 - FUN_0032A730 size 64
int FUN_0032A730(){
  // 0x0032a730: addiu $v1, $zero, 1
  // 0x0032a734: sh $v1, 84($a0)
  // 0x0032a738: jr $ra
  // 0x0032a73c: nop
  // 0x0032a740: addiu $sp, $sp, -32
  // 0x0032a744: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0032a748: VU/COP2 0x7fb00000
  // 0x0032a74c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0032a750: lw $v0, -28456($gp)
  // 0x0032a754: andi $v0, $v0, 0x0001
  // 0x0032a758: bne $v0, $zero, -> 0x0032a76c
  // 0x0032a75c: nop
  // 0x0032a760: lh $v1, 86($s0)
  // 0x0032a764: bne $v1, $zero, -> 0x0032a77c
  // 0x0032a768: nop
  // 0x0032a76c: jal 0x002e3880
}

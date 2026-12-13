// Tenchu Wrath of Heaven PS2 - FUN_0025E560 size 64
int FUN_0025E560(){
  // 0x0025e560: addiu $sp, $sp, -32
  // 0x0025e564: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0025e568: VU/COP2 0x7fb00000
  // 0x0025e56c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0025e570: lw $v1, -28504($gp)
  // 0x0025e574: beq $s0, $v1, -> 0x0025e618
  // 0x0025e578: nop
  // 0x0025e57c: sw $s0, -28504($gp)
  // 0x0025e580: lw $a0, -28496($gp)
  // 0x0025e584: beq $a0, $zero, -> 0x0025e594
  // 0x0025e588: nop
  // 0x0025e58c: jal 0x002240a0
  // 0x0025e590: nop
  // 0x0025e594: sw $zero, -28496($gp)
  // 0x0025e598: sw $zero, -28492($gp)
  // 0x0025e59c: addiu $v1, $zero, 2
}

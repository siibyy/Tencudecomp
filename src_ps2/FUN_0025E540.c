// Tenchu Wrath of Heaven PS2 - FUN_0025E540 size 64
int FUN_0025E540(){
  // 0x0025e540: sw $zero, -28492($gp)
  // 0x0025e544: sw $zero, -28496($gp)
  // 0x0025e548: sw $zero, -28504($gp)
  // 0x0025e54c: sw $zero, -28508($gp)
  // 0x0025e550: jr $ra
  // 0x0025e554: nop
  // 0x0025e558: nop
  // 0x0025e55c: nop
  // 0x0025e560: addiu $sp, $sp, -32
  // 0x0025e564: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0025e568: VU/COP2 0x7fb00000
  // 0x0025e56c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0025e570: lw $v1, -28504($gp)
  // 0x0025e574: beq $s0, $v1, -> 0x0025e618
  // 0x0025e578: nop
  // 0x0025e57c: sw $s0, -28504($gp)
}

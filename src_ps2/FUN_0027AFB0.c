// Tenchu Wrath of Heaven PS2 - FUN_0027AFB0 size 64
int FUN_0027AFB0(){
  // 0x0027afb0: daddu $v0, $zero, $zero // 64-bit PS2
  // 0x0027afb4: beq $a0, $zero, -> 0x0027afd8
  // 0x0027afb8: nop
  // 0x0027afbc: lw $a0, 800($a0)
  // 0x0027afc0: addiu $v1, $zero, 57
  // 0x0027afc4: bne $a0, $v1, -> 0x0027afd4
  // 0x0027afc8: nop
  // 0x0027afcc: beq $zero, $zero, -> 0x0027afd8
  // 0x0027afd0: nop
  // 0x0027afd4: addiu $v0, $zero, 1
  // 0x0027afd8: jr $ra
  // 0x0027afdc: nop
  // 0x0027afe0: addiu $sp, $sp, -32
  // 0x0027afe4: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0027afe8: VU/COP2 0x7fb00000
  // 0x0027afec: daddu $s0, $a0, $zero // 64-bit PS2
}

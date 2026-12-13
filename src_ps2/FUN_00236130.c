// Tenchu Wrath of Heaven PS2 - FUN_00236130 size 64
int FUN_00236130(){
  // 0x00236130: addiu $sp, $sp, -32
  // 0x00236134: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x00236138: VU/COP2 0x7fb00000
  // 0x0023613c: lw $a2, 148($a1)
  // 0x00236140: lui $v1, 0x000f
  // 0x00236144: and $v1, $a2, $v1
  // 0x00236148: bne $v1, $zero, -> 0x002361c4
  // 0x0023614c: nop
  // 0x00236150: lh $t0, 132($a1)
  // 0x00236154: slti $v1, $t0, 1
  // 0x00236158: xori $a2, $v1, 1 // flip bit
  // 0x0023615c: beq $a2, $zero, -> 0x00236168
  // 0x00236160: nop
  // 0x00236164: slti $a2, $t0, 5
  // 0x00236168: daddu $a3, $zero, $zero // 64-bit PS2
  // 0x0023616c: slti $v1, $t0, 100
}

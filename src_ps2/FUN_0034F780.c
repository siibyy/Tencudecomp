// Tenchu Wrath of Heaven PS2 - FUN_0034F780 size 64
int FUN_0034F780(){
  // 0x0034f780: addiu $sp, $sp, -32
  // 0x0034f784: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0034f788: VU/COP2 0x7fb00000
  // 0x0034f78c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034f790: lw $v1, -28456($gp)
  // 0x0034f794: andi $v1, $v1, 0x0001
  // 0x0034f798: beq $v1, $zero, -> 0x0034f7b0
  // 0x0034f79c: nop
  // 0x0034f7a0: jal 0x002e3880
  // 0x0034f7a4: nop
  // 0x0034f7a8: beq $zero, $zero, -> 0x0034f8dc
  // 0x0034f7ac: nop
  // 0x0034f7b0: lui $at, 0x0050
  // 0x0034f7b4: lw $v1, 3692($at)
  // 0x0034f7b8: andi $v1, $v1, 0x0001
  // 0x0034f7bc: bne $v1, $zero, -> 0x0034f8dc
}

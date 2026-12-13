// Tenchu Wrath of Heaven PS2 - FUN_0034E590 size 64
int FUN_0034E590(){
  // 0x0034e590: addiu $sp, $sp, -32
  // 0x0034e594: sd $ra, 16($sp) // PS2 64-bit Store Doubleword
  // 0x0034e598: VU/COP2 0x7fb00000
  // 0x0034e59c: daddu $s0, $a0, $zero // 64-bit PS2
  // 0x0034e5a0: lw $v1, -28456($gp)
  // 0x0034e5a4: andi $v1, $v1, 0x0001
  // 0x0034e5a8: beq $v1, $zero, -> 0x0034e5c0
  // 0x0034e5ac: nop
  // 0x0034e5b0: jal 0x002e3880
  // 0x0034e5b4: nop
  // 0x0034e5b8: beq $zero, $zero, -> 0x0034e6c4
  // 0x0034e5bc: nop
  // 0x0034e5c0: lui $at, 0x0050
  // 0x0034e5c4: lw $v1, 3692($at)
  // 0x0034e5c8: andi $v1, $v1, 0x0001
  // 0x0034e5cc: bne $v1, $zero, -> 0x0034e6c4
}
